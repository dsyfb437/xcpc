# XCPC 竞赛模板册

[网页版](https://azusaaa.com/xcpc/)使用 MkDocs Material。按 `/` 搜索算法名、别名和源码。「复制模板」只复制放在 `solve()` 前的片段，「复制完整程序」会把片段插入 GNU++17 提交模板。「复制来源链接」始终指向该算法的独立页面。

## 本地预览

在 `site/` 下运行 `uv run --locked mkdocs serve`。发布前运行 `uv run --locked mkdocs build --strict`，再运行 `uv run --locked python verify.py`（需要 g++）。修改 `site/` 或 `src/` 并推送到 `main` 后，仓库中的 `.github/workflows/site.yml` 会更新 GitHub Pages。

## 章节和导航

顶部分类先打开目录，原本的整章代码和各算法的独立网址仍然有效。目录由 `fast_nav.py` 从 `mkdocs.yml` 的导航生成。每个算法分类的第一项指向整章 Markdown，后面按原有分组列出条目。

站内链接使用 Material 的即时导航。切换页面时，`templates.js` 通过 `document$` 重新绑定当前文章的复制、收藏和语法高亮。构建时统一打包样式和脚本，文件名随内容变化。

## 维护模板

- `catalog.json` 每行依次记录短名、标题、章节、搜索别名、源码相对路径和已测完整程序的 SHA-256。
- 默认读取仓库根目录的 `src/`。网页版需要单独适配 GNU++17 或补充实现时，使用 `site/cpp17/` 下的同路径文件。打印稿仍由仓库根目录的 `print.py` 生成。
- 构建时，`hooks.py` 从同一份源码生成下载文件、搜索索引和 `.cache/fragments/` 中的展示片段。算法片段只移除文件头和提交模板中已有的公共声明，保留专用头文件。
- 在 `docs/algo/` 下写调用示例、使用提示。章节页与独立页通过同一路径引用代码片段。新增条目时同步更新章节页和 `mkdocs.yml` 的导航。
- 构建时逐项检查完整程序的 SHA-256。更改算法或提交模板后，先运行测试，确认通过再更新对应摘要。

## 发布检查

将用例写在 `checks/*.cpp`，首行注释用空格分隔本组调用的模板短名。用例用 `assert` 比较预期结果，可使用固定种子的 `pick(l, r)` 生成闭区间内的随机整数。每个短名至少要有一组用例。

GitHub Actions 构建完成前，`hooks.py` 会调用 `verify.py`。它读取独立页和章节页中的代码，校验提交程序摘要与测试覆盖清单，再用 GNU++17 编译并运行每组用例。测试未通过时构建失败，Pages 保留上次发布的版本。用例和运行记录不会打包到网站。
