"""Keep chapter code searchable without building thousands of offscreen spans."""
from html import escape, unescape
import re

BLOCK = re.compile(r'(<div class="language-cpp highlight"><pre><span></span><code>)(.*?)(</code></pre></div>)', re.S)
TOKEN = re.compile(r'<span class="([\w-]+)">([^<]*)</span>')
PLAIN = {"w", "n", "p", "o"}
TAG = re.compile(r"<[^>]+>")


def plain(fragment):
    return unescape(TAG.sub("", fragment))


def units(text):
    # The client slices JS strings by UTF-16 offset.
    return len(text.encode("utf-16-le")) // 2


def compact(match):
    markup = match[2]
    cursor = 0
    runs = []
    for token in TOKEN.finditer(markup):
        if token[1] in PLAIN or not token[2]:
            continue
        gap = units(plain(markup[cursor:token.start()]))
        length = units(unescape(token[2]))
        runs.append(f"{gap},{length},{token[1]}")
        cursor = token.end()
    opening = match[1][:-1] + ' data-ink="' + " ".join(runs) + '">'
    return opening + escape(plain(markup), quote=False) + match[3]


def on_page_content(html, page, **kwargs):
    if page.file.src_uri.startswith(("algo/", "archive/")) or 'class="tools"' not in html:
        return html
    return BLOCK.sub(compact, html)
