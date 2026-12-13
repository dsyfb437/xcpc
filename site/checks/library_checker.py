"""Run the official generator and special judge at a fixed problem-set revision."""

import json
import os
import subprocess
import sys
import tarfile
from io import BytesIO
from pathlib import Path
from tempfile import TemporaryDirectory

REVISION = "6a94d97d96c5857de0c4b2a96ff85b49062ce9d3"
URL = "https://github.com/yosupo06/library-checker-problems.git"


def checkout(repo=None):
    # Export Git objects, never build inside a user's checkout or use its untracked data.
    cache = Path(os.getenv("XDG_CACHE_HOME", Path.home() / ".cache")).resolve() / "xcpc/lc"
    tree = cache / REVISION
    if not tree.is_dir():
        cache.mkdir(parents=True, exist_ok=True)
        with TemporaryDirectory(dir=cache) as d:
            tmp = Path(d)
            if not repo:
                repo = tmp / "repo"
                subprocess.run(["git", "init", "-q", repo], check=True)
                # Retry fetching the pinned objects, never generation or a failed verdict.
                fetch = ["git", "-C", repo, "fetch", "--depth=1", URL, REVISION]
                try:
                    subprocess.run(fetch, check=True, timeout=180)
                except (subprocess.CalledProcessError, subprocess.TimeoutExpired):
                    subprocess.run(fetch, check=True, timeout=180)
            archive = subprocess.check_output(["git", "-C", repo, "archive", REVISION], timeout=90)
            with tarfile.open(fileobj=BytesIO(archive)) as tar:
                tar.extractall(tmp / "sources", filter="data")
            (tmp / "sources").rename(tree)
    return tree


def prepare(tree, name):
    entries = list(tree.glob(f"*/{name}/info.toml"))
    if len(entries) != 1:
        raise ValueError(f"Expected one Library Checker problem named {name} at {REVISION}")
    folder = entries[0].parent
    # DEFAULT generates missing files and verifies ALL input/output hashes even on a warm cache.
    # Never use --dev (it rewrites hash.json) or fall back to the examples on failure.
    env = {**os.environ, "CXXFLAGS": "-O2 -std=gnu++17 -pipe -fsplit-stack", "LOG_LEVEL": "WARNING"}
    result = subprocess.run(
        [sys.executable, "generate.py", folder / "info.toml"],
        cwd=tree,
        env=env,
        stdout=subprocess.PIPE,
        stderr=subprocess.STDOUT,
        timeout=1200,
    )
    if result.returncode:
        raise RuntimeError(
            f"{name} generator failed\n{result.stdout[-3000:].decode(errors='replace')}"
        )
    manifest = json.loads((folder / "hash.json").read_text(encoding="utf-8"))
    inputs = sorted(f for f in manifest if f.endswith(".in"))
    if not inputs or set(manifest) != set(inputs) | {f[:-3] + ".out" for f in inputs}:
        raise ValueError(f"Empty or mismatched input/output manifest for {name}")
    return folder, inputs


def judge(exe, problem, timeout, only=None):
    folder, inputs = problem
    if only:
        if only not in inputs:
            raise ValueError(f"No such case {folder.name}/{only}")
        inputs = [only]
    output = exe.with_suffix(".out")
    for filename in inputs:
        data = folder / "in" / filename
        answer = folder / "out" / (data.stem + ".out")
        try:
            with data.open("rb") as fin, output.open("wb") as fout:
                subprocess.run(
                    [exe],
                    stdin=fin,
                    stdout=fout,
                    stderr=subprocess.PIPE,
                    cwd=exe.parent,
                    timeout=timeout,
                    check=True,
                )
            subprocess.run(
                [folder / "checker", data, output, answer],
                cwd=exe.parent,
                stdout=subprocess.PIPE,
                stderr=subprocess.PIPE,
                timeout=timeout,
                check=True,
            )
        except (subprocess.CalledProcessError, subprocess.TimeoutExpired) as error:
            details = ((error.stderr or b"") + (error.stdout or b"")).decode(errors="replace")
            raise RuntimeError(f"{folder.name}/{filename}: {error}\n{details[:1800]}") from error
    output.unlink()
    return len(inputs)
