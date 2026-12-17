xcpc template for UESTC_PepperNoise

[![XCPC 竞赛模板册首页，常用模板与代码预览](docs/preview.webp)](https://azusaaa.com/xcpc/)

- 算法源码统一放在 [`src/`](src/)，网页和打印稿共用。目录见 [STRUCTURE.md](STRUCTURE.md)。
- [验证模板](site/checks/README.md)时可用 `python3 site/verify.py dsu` 跑并查集的离线对拍，追加 `--list -v` 查看关联例题。
- 打印版：`python3 print.py`（仅 `@verified`）/ `python3 print.py --all`，CI 发布到 Releases。
- 网页版：见 [`site/`](site/README.md)，发布在 <https://azusaaa.com/xcpc/>。
