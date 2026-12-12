"""Use light chapter indexes for navigation, retaining the full code pages."""
import hashlib
import re
from pathlib import PurePosixPath

from mkdocs.structure.files import File

TOPICS = "topics/"


def on_config(config, **kwargs):
    for section in config.nav:
        name, pages = next(iter(section.items()))
        if name == "首页" or isinstance(pages[0], str):
            continue
        chapter = next(iter(pages[0].values()))
        pages[0] = {"整章代码": chapter}
        pages.insert(0, f"{TOPICS}{PurePosixPath(chapter).stem}/index.md")
    return config


def topic(name, pages):
    _, full, *children = pages
    url = next(iter(full.values()))
    lines = [f"# {name}", "", f"[查看整章代码](../../{url})", ""]

    def links(items):
        for item in items:
            title, target = next(iter(item.items()))
            if isinstance(target, list):
                lines.extend(["", f"## {title}", ""])
                links(target)
            else:
                lines.append(f"- [{title}](../../{target})")

    links(children)
    return "\n".join(lines) + "\n"


def on_files(files, config, **kwargs):
    for section in config.nav:
        name, pages = next(iter(section.items()))
        if isinstance(pages[0], str) and pages[0].startswith(TOPICS):
            files.append(File.generated(config, pages[0], content=topic(name, pages)))
    return files


def bundle(files, config, paths, folder, suffix):
    chunks = []
    for path in paths:
        item = files.get_file_from_path(path)
        if item is None:
            raise ValueError(f"Missing resource {path}")
        text = item.content_string
        text = re.sub(r"(?m)^//# sourceMappingURL=.*$", "", text)
        text = re.sub(r"/\*# sourceMappingURL=[^*]*\*/", "", text)
        chunks.append(text)
    content = ("\n;\n" if suffix == "js" else "\n").join(chunks)
    digest = hashlib.sha256(content.encode()).hexdigest()[:12]
    dest = f"{folder}/handbook.{digest}.{suffix}"
    files.append(File.generated(config, dest, content=content))
    return dest


def on_env(env, config, files, **kwargs):
    resources = [file.src_uri for file in files]
    main, = [p for p in resources if re.fullmatch(r"assets/stylesheets/main\.[\w]+\.min\.css", p)]
    palette, = [p for p in resources if re.fullmatch(r"assets/stylesheets/palette\.[\w]+\.min\.css", p)]
    material, = [p for p in resources if re.fullmatch(r"assets/javascripts/bundle\.[\w]+\.min\.js", p)]
    stylesheets = [main, palette, "stylesheets/extra.css", "stylesheets/templates.css"]
    scripts = [material, "javascripts/catalog.js", "javascripts/templates.js"]
    env.globals["handbook_css"] = bundle(files, config, stylesheets, "stylesheets", "css")
    env.globals["handbook_js"] = bundle(files, config, scripts, "javascripts", "js")
    return env
