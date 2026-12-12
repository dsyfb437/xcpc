"""python3 stress.py gen.cpp brute.cpp main.cpp --rounds 1000 --seed 1
gen 从 argv[1] 读种子，向标准输出写一组完整输入。比较时忽略空白差异。
"""
import argparse
from pathlib import Path
import subprocess
import tempfile
import sys

def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('sources', type=Path, nargs=3, metavar='CPP')
    parser.add_argument('--rounds', type=int, default=1000)
    parser.add_argument('--seed', type=int, default=1)
    parser.add_argument('--timeout', type=float, default=3)
    parser.add_argument('--std', default='gnu++17')
    args = parser.parse_args()
    if args.rounds < 1 or args.timeout <= 0:
        parser.error('rounds 和 timeout 须为正')
    with tempfile.TemporaryDirectory() as tmp:
        programs = []
        for i, src in enumerate(args.sources):
            exe = Path(tmp) / ('test%d.exe' % i)
            subprocess.run(['g++', '-std=' + args.std, '-O2', '-DONLINE_JUDGE',
                            str(src.resolve()), '-o', str(exe)], check=True)
            programs.append(str(exe))
        gen, brute, main_exe = programs
        for seed in range(args.seed, args.seed + args.rounds):
            files = {}
            try:
                for key, command in [('input', [gen, str(seed)]), ('answer', [brute]), ('output', [main_exe])]:
                    res = subprocess.run(command, input=files.get('input', b''), capture_output=True, timeout=args.timeout)
                    files[key] = res.stdout
                    if res.returncode:
                        files['stderr'] = res.stderr
                        raise RuntimeError(f'{key} 退出码 {res.returncode}')
                if files['answer'].split() != files['output'].split():
                    raise RuntimeError('输出不同')
            except (RuntimeError, subprocess.TimeoutExpired) as exc:
                target = Path(tempfile.mkdtemp(prefix=f'fail-{seed}-', dir='.'))
                for name, data in files.items():
                    (target / (name + '.txt')).write_bytes(data)
                print(f'seed={seed}  {exc}  {target}')
                return 1
        print(f'通过 {args.rounds} 组，首个种子 {args.seed}')
        return 0

if __name__ == '__main__':
    sys.exit(main())
