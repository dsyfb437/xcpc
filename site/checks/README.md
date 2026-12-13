# 验证模板

在仓库的 `site/` 目录下运行。日常改一个板子，直接给 `verify.py` 传 `catalog.json` 里的短名。

```sh
python3 verify.py dsu --list -v
python3 verify.py dsu --std both
python3 verify.py --test problem/luogu-P3367 --seed 42 --case 3
python3 verify.py --test library/unionfind
```

第一条列出并查集用到了哪些测试和例题，第二条从 `src/` 提取片段，拼进提交模板后跑离线测试。第三条复跑本地生成的第 3 组输入。第四条生成 Library Checker 的完整数据并用官方 checker 判题。只看某个输入可以加 `--case example_00.in`。

使用 Linux 或 WSL，建议 Python 3.12 以上和 GNU g++，覆盖检查需要同版本的 gcov。默认源码检查用 GNU++20，`--std both` 同时测 GNU++20 和 GNU++17。`-j 2` 可以减少同时运行的编译和判题任务。压力测试和建站使用 uv 管理依赖。

## 测什么

验证来源参考了 [XCPC Workstation 的三源验证](https://github.com/lihaoze123/xcpc-workstation/blob/207f8ebec691676a3a7f46e432515ad6e0d4a1b0/website/docs/templates-trd/verification.md)和[按内容判断旧结果是否有效的实现](https://github.com/lihaoze123/xcpc-workstation/blob/207f8ebec691676a3a7f46e432515ad6e0d4a1b0/crates/xcpc-judge/src/snippet_verify.rs)。这里继续用 `src/` 作为唯一模板来源。`checks/` 中只写调用方式、生成数据、求参考答案和判题。

| `--suite` | 位置 | 做法 |
| --- | --- | --- |
| `basic` | `checks/*.cpp` | 基础断言、常见调用、单测和多测入口、所有片段一起拼接 |
| `extra` | `checks/extra/` | 暴力对拍、小规模穷举、性质与边界检查 |
| `problem` | `checks/problem/` | 按经典题的输入输出写适配器，在本地造数据、求答案。允许多解的题检查输出是否合法 |
| `library` | `checks/library/` | 按固定版本生成官方数据、核对输入输出哈希，每个输入都跑官方 checker |
| `stress` | `checks/stress/` | 长链、大规模数据和 NetworkX 对照 |

`local` 包含前三项，使用 Python 标准库和本机编译器即可。`all` 包含表中全部项目。传多个短名会跑涉及其中任一模板的测试。`--list` 默认列出所有来源，加 `--suite` 可只看某一类。

离线题的题面链接写在对应 `.cpp` 第二行。一次运行可能包含上万次操作或枚举，上报的 `cases` 按运行程序的次数计算。这里不会向 OJ 账号提交代码。

### 怎样看例题结果

- `problem/` 按题意构造可独立验算的输入。函数题用标准输入传参数。比如 [P2325](problem/luogu-P2325.py) 逐块检查省会和连通性，[CF348D](problem/luogu-CF348D.py) 枚举两条路径是否相交。原题数据范围可能超过模板的适用范围，尤其是指数算法、小规模几何和多项式逐项求值。
- `problem/yosupo-*` 也使用本地小数据，只有 `library/` 运行固定版本的全套官方数据。比如 [Lagrange 反演](problem/yosupo-compositional_inverse_of_formal_power_series.py) 用低次多项式检查双向复合，另一份[复合逆实现](library/compositional_inverse_of_formal_power_series.cpp) 跑这道题的全部官方输入。两份结果分别记录。
- 启发式算法只检验用例中明确的性质。比如 [P1337](problem/luogu-P1337.py) 使用能解析求出平衡点的点集，[随机抽样](problem/leetcode-398.py) 检查下标是否合法以及是否有明显偏差。换种子可复测，无法据此保证任意输入的收敛性或证明分布均匀。

## 加测试

1. 新增模板时，在 `basic` 和 `extra` 各加入至少一组会实际调用它的检查，并关联一道本地题或官方题。验证器的单元测试会列出缺少例题的模板。入口 `template` 单独测。每个 C++ 文件首行写 `// dsu` 这样的短名列表，多个短名用空格分隔。后面直接写 `solve()` 的函数体，省略头文件、模板实现和 `main()`。本地题声明 `pragma` 时会在 `solve()` 前后分别展开开启和还原优化的宏。
2. 自测用 `assert` 核对结果，可用 `pick(l, r)` 生成闭区间随机整数。参考实现尽量和模板走不同的思路。例如并查集的参考答案直接重标集合中的每个元素。随机或启发式算法检查有明确保证的性质。
3. 本地题放同名的 `.cpp` 和 `.py`。`generate(seed)` 逐个 `yield case(输入行, 答案行)`，行内的元组或列表用空格连接。多解时第二个参数传接收完整标准输出的函数，合法才返回 `True`。参考 [P3367 的适配器](problem/luogu-P3367.cpp)和[生成器](problem/luogu-P3367.py)，以及[拓扑排序的多解检查](problem/cses-1679.py)。
4. Library Checker 的文件名用官方题目短名。参考 [unionfind.cpp](library/unionfind.cpp)。同一道题测多个实现时，用 `题名+实现名.cpp` 区分，共用输入和判题器，分别记录结论。

## 完整复查

```sh
python3 -m unittest checks.test_runner
python3 verify.py --suite local --standalone --std both --seed 1212437 --seed 42
python3 verify.py --coverage --std 20 --timeout 240 --report .cache/lines.json
python3 verify.py --sanitize --std 20 --timeout 240
python3 verify.py --debug-stl --std 20 --timeout 240
uv run --locked --group stress python verify.py --suite all --std both --standalone --report .cache/all.json
```

`--standalone` 会把每个片段单独放入提交模板，防止组内其他模板恰好补上缺失定义。`--coverage` 用 gcov 核对每组声明的模板是否有执行记录，行号从展示片段的第一行起算。提交入口、PBDS 和哈希表别名、编译指令由实际调用单独验证。行覆盖率不能代替分支和答案检查。`--sanitize` 开启 ASan、UBSan 和 libstdc++ 断言。

`--debug-stl` 使用 libstdc++ 的 `_GLIBCXX_DEBUG` 检查失效迭代器、越界和算法前置条件。建议用于离线小数据。PBDS 在此模式下反复两两比较键，`basic/io` 会把 10,000 个键分成 80 组，每组 125 个。常规测试、行覆盖和 ASan、UBSan 检查仍在一棵树里插入全部键，官方题始终使用原始数据规模。

首次跑 `library` 需要 Git 和网络，完整题库的生成数据建议预留 15 GiB。可用 `--repo 路径` 或 `XCPC_LC_REPO` 指向包含[固定提交](https://github.com/yosupo06/library-checker-problems/tree/6a94d97d96c5857de0c4b2a96ff85b49062ce9d3)的本地 Git 仓库。脚本从提交导出文件，在 `$XDG_CACHE_HOME/xcpc/lc/`（默认 `~/.cache/xcpc/lc/`）中生成。复用数据仍会核对哈希。缺失题目、生成失败、哈希不符、超时或任一判题失败都会令命令失败。CI 按题目分片，`--suite library --shard 1 4` 可复跑第一片。

## 复用记录和发布

```sh
python3 verify.py dsu --report .cache/dsu.json
python3 verify.py dsu --status .cache/dsu.json -v
uv run --locked mkdocs build --strict
python3 verify.py --site site --standalone
```

将原命令的 `--report` 换成 `--status`，可以只比较旧报告。程序内容、测试代码、生成器、判题依赖或参数发生变化会标成 `stale`。没有对应测试或语言标准的记录是 `unverified`。其余为 `passed` 或 `failed`。单个输入的结果不能当作整题结果。实际验证始终重新运行。

发布前先从源码测试，确认后按[维护说明](../README.md#维护模板)更新摘要，再检查构建产物。`--site site` 从生成的网页提取真实复制内容，核对章节页、独立页、常用区、索引和下载文件，默认测两个标准。无参数运行 `python3 verify.py` 仍检查已构建的站点。

[网页工作流](../../.github/workflows/site.yml)对提交和拉取请求运行验证，只有主分支通过全部检查才发布。测试、数据和报告不进入网页，也不会自动改动打印稿的 `@verified`。
