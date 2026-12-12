# 本地对拍

用同一组随机数据分别跑暴力解和待测程序，按空白分隔比较输出。适合答案唯一的题目。

## 准备文件

将 <a href="../tools/stress.py" download>stress.py</a> 与下列文件放在同一目录。

| 文件 | 用途 |
| --- | --- |
| gen.cpp | 从 argv[1] 读种子，向标准输出写一组完整输入 |
| brute.cpp | 暴力解 |
| main.cpp | 待测程序 |

## 运行

在装有 Python 3 和 g++ 的终端中运行，默认编译标准为 GNU++17。

~~~~sh
python3 stress.py gen.cpp brute.cpp main.cpp --rounds 1000 --seed 1
~~~~

## 复现

出现差异后会生成 fail-种子-随机后缀 目录，内含 input.txt、answer.txt 和 output.txt。程序异常退出或超时时，可用已保存的输入或报告中的种子复现。每个程序默认限时 3 秒，可用 --timeout 修改。
