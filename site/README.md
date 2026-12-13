# XCPC 竞赛模板册

[网页版](https://azusaaa.com/xcpc/)使用 MkDocs Material。首页点常用模板名切换代码，点代码块右上角复制。提交模板可单独使用，其他片段放在 `solve()` 前。快读快写需要自行声明 `FastInput in;` 和 `FastOutput out;`，多测用 `in.read(T)` 读组数。

按 `/` 或 `Ctrl+K` 搜索算法名、别名和源码。方向键选择，`Enter` 打开详情，`Ctrl+Enter` 直接复制，`Esc` 退出。macOS 也可用 `⌘` 替代 `Ctrl`。收藏和最近浏览保存在当前浏览器，首页常用栏优先显示收藏。

[组合复制](https://azusaaa.com/xcpc/combine/)保留原有网址。按选择顺序合并片段，已知的重复依赖只保留一份。选择记录保存在当前浏览器。

## 本地预览

在 `site/` 下运行 `uv run --locked mkdocs serve`。发布前运行 `uv run --locked mkdocs build --strict`，再运行 `uv run --locked python verify.py`（需要 g++）。修改 `site/` 或 `src/` 并推送到 `main` 后，仓库中的 `.github/workflows/site.yml` 会更新 GitHub Pages。

## 章节和导航

顶部分类先打开目录，原本的整章代码和各算法的独立网址仍然有效。目录由 `fast_nav.py` 从 `mkdocs.yml` 的导航生成。每个算法分类的第一项指向整章 Markdown，后面按原有分组列出条目。

站内链接使用 Material 的即时导航。切换页面时，`templates.js` 通过 `document$` 重新绑定当前文章的复制、收藏和语法高亮。构建时统一打包样式和脚本，文件名随内容变化。`hooks.py` 中的 `QUICK` 指定默认常用模板，片段由构建脚本从同一份源码生成。其他收藏优先复用同一版本的算法页。搜索源码、打开组合页或独立页不可用时，共用一份按内容命名的源码索引。

## 维护模板

- `catalog.json` 每行依次记录短名、标题、章节、搜索别名、源码相对路径和已测完整程序的 SHA-256。
- 网页和打印稿共用仓库根目录的 `src/`。每份模板只维护一个文件，`catalog.json` 中的路径相对于 `src/`。优先使用 GNU++20 和 GNU++17 都能编译的写法。
- `print.py --all` 收入全部模板。默认打印稿只选有 `@verified` 标记的条目，网页测试不会自动更改选篇。
- 构建时，`hooks.py` 从同一份源码生成下载文件、搜索索引和 `.cache/fragments/` 中的展示片段。算法片段只移除文件头和提交模板中已有的公共声明，保留专用头文件。
- `programs.py` 维护完整程序的拼接规则和包含关系。若某一模板已经包含另一模板的完整实现，在 `INCLUDED_BY` 里登记，组合时会跳过重复的定义。
- 在 `docs/algo/` 下写调用示例、使用提示。章节页与独立页通过同一路径引用代码片段。新增条目时同步更新章节页和 `mkdocs.yml` 的导航。
- 构建时逐项检查完整程序的 SHA-256。更改算法或提交模板后，先运行测试，确认通过再更新对应摘要。

## 发布检查

将用例写在 `checks/*.cpp`，首行注释用空格分隔本组调用的模板短名。用例用 `assert` 比较预期结果，可使用固定种子的 `pick(l, r)` 生成闭区间内的随机整数。每个短名至少要有一组用例。

GitHub Actions 构建完成前，`hooks.py` 会调用 `verify.py`。它核对首页常用模板、独立页、章节页、源码索引与提交程序摘要，检查测试覆盖清单，再分别用 GNU++20、GNU++17 编译并运行每组用例及合并后的完整程序。测试未通过时构建失败，Pages 保留上次发布的版本。用例和运行记录不会打包到网站。
