# XCPC 竞赛模板册

[网页版](https://azusaaa.com/xcpc/)使用 MkDocs Material。按 `/` 搜索算法名、别名和源码。「复制模板」只复制放在 `solve()` 前的片段，「复制完整程序」会把片段插入 GNU++17 提交模板。「复制来源链接」始终指向该算法的独立页面。

## 本地预览

在 `site/` 下运行 `uv run --locked mkdocs serve`。发布前运行 `uv run --locked mkdocs build --strict`。修改 `site/` 或 `src/` 并推送到 `main` 后，仓库中的 `.github/workflows/site.yml` 会更新 GitHub Pages。

## 维护模板

- `catalog.json` 每行依次记录短名、标题、章节、搜索别名、源码相对路径和已测完整程序的 SHA-256。
- 默认读取仓库根目录的 `src/`。网页版需要单独适配 GNU++17 或补充实现时，使用 `site/cpp17/` 下的同路径文件。打印稿仍由仓库根目录的 `print.py` 生成。
- 构建时，`hooks.py` 从同一份源码生成下载文件、搜索索引和 `.cache/fragments/` 中的展示片段。算法片段只移除文件头和提交模板中已有的公共声明，保留专用头文件。
- 在 `docs/algo/` 下写调用示例、使用提示。章节页与独立页通过同一路径引用代码片段。新增条目时同步更新章节页和 `mkdocs.yml` 的导航。
- 构建时逐项检查完整程序的 SHA-256。更改算法或提交模板后，先运行测试，确认通过再更新对应摘要。
