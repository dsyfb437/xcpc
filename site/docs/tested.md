# 已实测模板

按章节列出通过本地测试或 Library Checker 的模板。具体范围见[验证记录](verification.md)。

## 基础算法

| 模板 | 使用约定 | 测试 |
| --- | --- | --- |
| [提交模板](algo/template.md) | - | 本地实测 |
| [整数二分](algo/binary-search.md) | — | 本地实测 |
| [实数二分](algo/real-binary-search.md) | — | 本地实测 |
| [三分](algo/ternary-search.md) | — | 本地实测 |
| [离散化](algo/discretization.md) | 名次 1-based | 本地实测 |
| [前缀和 / 差分](algo/prefix-sum.md) | 数组 0-based | 题库通过 |
| [归并排序 / 逆序对](algo/merge-sort.md) | 数组 0-based | 本地实测 |
| [双指针 / 尺取](algo/two-pointers.md) | 数组 0-based | 本地实测 |
| [倍增](algo/binary-lifting.md) | 状态 0-based | 本地实测 |
| [__int128 输入输出](algo/int128.md) | — | 题库通过 |
| [有符号整数上下取整、正模](algo/div.md) | — | 本地实测 |


## 数据结构

| 模板 | 使用约定 | 测试 |
| --- | --- | --- |
| [并查集](algo/dsu.md) | 下标 1-based | 题库通过 |
| [树状数组](algo/fenwick.md) | 下标 1-based | 题库通过 |
| [二维树状数组](algo/fenwick2d.md) | 下标 1-based | 本地实测 |
| [ST 表（区间最值）](algo/sparse-table.md) | 数组 0-based，区间 [l, r) | 题库通过 |
| [单调栈 / 单调队列](algo/monotonic.md) | 数组下标 0-based | 本地实测 |
| [Sqrt Tree（静态区间合并）](algo/sqrt-tree.md) | 数组 0-based，区间 [l,r) | 本地实测 |
| [带权并查集（差分约束）](algo/weighted-dsu.md) | 点 1-based | 本地实测 |
| [可撤销并查集（回滚）](algo/rollback-dsu.md) | 点 1-based | 本地实测 |
| [线段树（区间加、区间和）](algo/segment-tree.md) | 下标 1-based，闭区间 [l,r] | 本地实测 |
| [离散李超树（最小值）](algo/li-chao.md) | 横坐标按升序离散化 | 题库通过 |
| [Segment Tree Beats（区间取 min）](algo/segment-tree-beats.md) | 数组 0-based，区间 [l,r) | 本地实测 |
| [猫树（静态区间合并）](algo/cat-tree.md) | 数组 0-based，非空区间 [l,r) | 本地实测 |
| [划分树（静态区间第 k 小）](algo/dividing-tree.md) | 区间 [l,r)，k 从 1 起 | 本地实测 |
| [懒标记线段树（区间乘、加、赋值、求和）](algo/affine.md) | 数组 1-based，闭区间 [l,r] | 题库通过 |
| [跳表（有序多重集）](algo/skiplist.md) | 节点编号 0 用作表头和空指针 | 本地实测 |
| [可持久化线段树（区间和与第 k 小）](algo/persistent-segtree.md) | 值域 [0,n)，根 0 表示全零 | 题库通过 |


## 树上算法

| 模板 | 使用约定 | 测试 |
| --- | --- | --- |
| [树的直径](algo/tree-diameter.md) | 点 1-based | 本地实测 |
| [树的重心](algo/tree-centroid.md) | 点 1-based | 本地实测 |
| [最近公共祖先（倍增）](algo/lca.md) | 点 1-based | 题库通过 |
| [重链剖分](algo/hld.md) | 点 1-based，pos 0-based | 题库通过 |
| [点分治（重心分解）](algo/centroid-decomposition.md) | 点 1-based | 本地实测 |
| [树上路径交](algo/path-intersection.md) | 点 1-based | 本地实测 |
| [树上差分](algo/tree-difference.md) | 点 1-based，根的父亲为 0 | 本地实测 |
| [虚树](algo/auxiliary-tree.md) | 点 1-based，tin 是 DFS 首次到达的顺序 | 本地实测 |
| [树剖 + 线段树（路径、子树加与求和）](algo/tree-path-sum.md) | 点和初始权值 1-based，含端点 | 题库通过 |
| [换根 DP（每个点到全树的距离和）](algo/reroot.md) | 无向无权树，点 1-based | 本地实测 |


## 图论

| 模板 | 使用约定 | 测试 |
| --- | --- | --- |
| [Dijkstra（堆优化）](algo/dijkstra.md) | 点 1-based | 本地实测 |
| [SPFA / 判负环](algo/spfa.md) | 点 1-based | 本地实测 |
| [Floyd 全源最短路](algo/floyd.md) | 矩阵 0-based | 本地实测 |
| [最小生成树（Kruskal）](algo/kruskal.md) | 点 1-based，边下标 0-based | 题库通过 |
| [Prim 最小生成树](algo/prim.md) | 矩阵 0-based | 本地实测 |
| [强连通分量（Tarjan）](algo/scc.md) | 点 1-based | 题库通过 |
| [拓扑排序（DFS）](algo/topological-sort.md) | 点 1-based | 本地实测 |
| [桥与割点（Tarjan）](algo/bridges.md) | 点 1-based，边编号 0-based | 本地实测 |
| [2-SAT](algo/two-sat.md) | 变量 1-based | 题库通过 |
| [无向简单环计数](algo/ring-count.md) | 点 0-based | 本地实测 |
| [哈密顿路径与回路](algo/hamilton.md) | 点 0-based | 本地实测 |
| [二分图最大匹配（Hopcroft-Karp）](algo/hopcroft-karp.md) | 左右部 1-based | 题库通过 |
| [一般图最大权匹配（状压 DP）](algo/general-weight-matching.md) | 点 0-based | 本地实测 |
| [最大团搜索（Bron–Kerbosch）](algo/max-clique.md) | 点 0-based | 本地实测 |


## 网络流

| 模板 | 使用约定 | 测试 |
| --- | --- | --- |
| [最大流（Dinic）](algo/dinic.md) | 点 1-based | 本地实测 |
| [最小费用最大流（SPFA 增广）](algo/mcmf.md) | 点 1-based | 本地实测 |
| [上下界网络流](algo/lower-upper-bound.md) | 点和边 0-based | 本地实测 |
| [最大权闭合子图](algo/max-weight-closure.md) | 点 0-based | 本地实测 |
| [最小割树（Gomory–Hu）](algo/min-cut-tree.md) | 点 0-based | 本地实测 |
| [源汇最小割](algo/min-cut.md) | 点和边 0-based | 本地实测 |


## 数学

| 模板 | 使用约定 | 测试 |
| --- | --- | --- |
| [线性筛](algo/sieve.md) | 下标 1-based（1..n） | 本地实测 |
| [快速幂](algo/mod-pow.md) | — | 本地实测 |
| [扩展欧几里得 / 逆元](algo/exgcd.md) | — | 本地实测 |
| [中国剩余定理](algo/crt.md) | 方程编号 0-based | 本地实测 |
| [Lucas 定理](algo/lucas.md) | 非负 n、k | 本地实测 |
| [扩展 Lucas](algo/exlucas.md) | 非负 n、k | 本地实测 |
| [欧拉函数](algo/euler-phi.md) | 整表下标 0 到 n | 本地实测 |
| [扩展中国剩余定理](algo/excrt.md) | 方程编号 0-based | 本地实测 |
| [线性递推逆元](algo/linear-inverse.md) | 下标 1 到 n | 本地实测 |
| [升幂引理（LTE）](algo/lift-exponent.md) | 正整数 a、b、n | 本地实测 |
| [一元线性同余方程](algo/congruence-equation.md) | 最小解从 0 起 | 本地实测 |
| [ModInt（固定素数模数）](algo/modint.md) | — | 本地实测 |
| [Miller–Rabin 素性测试](algo/miller-rabin.md) | 无符号 64 位整数 | 题库通过 |
| [Pollard–Rho 分解质因数](algo/pollard-rho.md) | 无符号 64 位整数 | 题库通过 |
| [数论分块](algo/div-blocks.md) | — | 本地实测 |
| [扩展 BSGS（离散对数）](algo/bsgs.md) | 指数从 0 起 | 题库通过 |
| [二次剩余（Tonelli–Shanks）](algo/quadratic-residue.md) | 余数 0 到 p - 1 | 题库通过 |
| [类欧几里得（floor sum）](algo/euclidean-like.md) | i 从 0 到 n - 1 | 题库通过 |
| [组合数（模素数）](algo/combination.md) | — | 本地实测 |
| [康托展开 / 逆康托](algo/cantor.md) | 排列值 1-based | 本地实测 |
| [卡特兰数](algo/catalan.md) | 下标 0 到 n | 本地实测 |
| [错排数](algo/derangement.md) | 下标 0 到 n | 本地实测 |
| [贝尔数](algo/bell.md) | 下标 0 到 n | 本地实测 |
| [矩阵快速幂](algo/matrix-pow.md) | vector 0-based | 本地实测 |
| [线性基（异或）](algo/linear-basis.md) | — | 本地实测 |
| [高斯消元（实数）](algo/gauss.md) | vector 0-based | 本地实测 |
| [自适应 Simpson 积分](algo/numerical-integration.md) | 闭区间 [l, r] | 本地实测 |


## 多项式

| 模板 | 使用约定 | 测试 |
| --- | --- | --- |
| [NTT 多项式卷积](algo/ntt.md) | 系数低次在前 | 题库通过 |
| [FFT 整数卷积](algo/fft.md) | 系数低次在前 | 本地实测 |
| [快速沃尔什变换（AND / OR / XOR）](algo/fwt.md) | 数组下标为位集 | 本地实测 |
| [Chirp Z 变换（等比数列多点求值）](algo/czt.md) | 结果下标 0 到 m - 1 | 本地实测 |
| [形式幂级数求逆](algo/poly-inverse.md) | 系数低次在前，保留前 n 项 | 本地实测 |
| [形式幂级数 ln / exp](algo/poly-log-exp.md) | 系数低次在前，保留前 n 项 | 本地实测 |
| [形式幂级数开平方](algo/poly-sqrt.md) | 系数低次在前，保留前 n 项 | 本地实测 |
| [多项式除法 / 取模](algo/poly-divmod.md) | 系数低次在前 | 本地实测 |
| [形式幂级数牛顿迭代](algo/newton.md) | 系数低次在前，保留前 n 项 | 本地实测 |
| [多项式平移](algo/shift.md) | 系数低次在前 | 本地实测 |
| [形式幂级数复合 / 复合逆](algo/comp-rev.md) | 系数低次在前 | 本地实测 |
| [形式幂级数初等函数](algo/elementary-functions.md) | 系数低次在前，保留前 n 项 | 本地实测 |
| [多项式多点求值](algo/multipoint-eval.md) | 返回值与 xs 的顺序一致 | 本地实测 |
| [符号化方法（SEQ 与 MSET）](algo/symbolic-method.md) | 系数按对象大小排列 | 本地实测 |
| [Lagrange 反演（复合逆的单项系数）](algo/lagrange-inversion.md) | n 从 0 起 | 本地实测 |
| [OGF 与 EGF（阶乘缩放、二项卷积）](algo/ogf-egf.md) | 数组下标是阶数 | 本地实测 |


## 计算几何

| 模板 | 使用约定 | 测试 |
| --- | --- | --- |
| [点与向量](algo/point.md) | — | 本地实测 |
| [凸包（Andrew）](algo/convex-hull.md) | vector 0-based | 本地实测 |
| [最小圆覆盖](algo/min-circle.md) | 点用实数坐标 | 本地实测 |
| [旋转卡壳（凸包直径）](algo/rotating-calipers.md) | 凸包下标 0-based | 本地实测 |
| [圆与圆的交点、面积和公切线](algo/circle.md) | 圆由圆心和正半径表示 | 本地实测 |
| [整数线段相交](algo/segment-intersection.md) | 端点包含在内 | 本地实测 |
| [矩形面积并（扫描线）](algo/scanline.md) | 矩形 [x1,x2) × [y1,y2) | 本地实测 |
| [平面最近点对](algo/nearest-points.md) | 点编号按输入从 0 起 | 本地实测 |
| [平面最远点对（凸包 + 旋转卡壳）](algo/diameter.md) | vector 0-based | 本地实测 |


## 动态规划

| 模板 | 使用约定 | 测试 |
| --- | --- | --- |
| [最长上升子序列（LIS）](algo/lis.md) | 数组 0-based | 本地实测 |
| [高维前缀和（子集和）](algo/sos.md) | mask 0-based | 本地实测 |
| [数位 DP（无重复数字计数）](algo/digit-dp.md) | 统计闭区间 [0,n] | 本地实测 |
| [状压 DP（最小费用指派）](algo/bitmask-dp.md) | 人和任务 0-based | 本地实测 |
| [0/1 背包与完全背包](algo/knapsack.md) | 容量 0 到 V | 本地实测 |
| [WQS 二分（恰好选 k 个）](algo/wqs-binary-search.md) | 选取数 k 非负 | 本地实测 |
| [动态 DP（树上最大权独立集）](algo/dynamic-dp.md) | 树点 1-based | 本地实测 |
| [DP 套 DP（按 LCS 长度计数）](algo/dp-of-dp.md) | 返回数组按 LCS 长度 0 到 n | 本地实测 |


## 字符串

| 模板 | 使用约定 | 测试 |
| --- | --- | --- |
| [KMP](algo/kmp.md) | 字符串下标 0-based | 本地实测 |
| [Z 函数（扩展 KMP）](algo/z-function.md) | 字符串下标 0-based | 题库通过 |
| [Manacher](algo/manacher.md) | 字符串下标 0-based | 题库通过 |
| [AC 自动机（各模式出现次数）](algo/ac-automaton.md) | add 返回模式编号 | 本地实测 |
| [后缀数组（倍增）和 LCP](algo/suffix-array.md) | 后缀起点和排名 0-based | 题库通过 |
| [后缀自动机（SAM）](algo/suffix-automaton.md) | 状态 0 为初态 | 题库通过 |
| [回文自动机（PAM）](algo/palindromic-tree.md) | 节点 0、1 为奇根和偶根 | 本地实测 |
| [Lyndon 分解（Duval）](algo/lyndon.md) | 返回半开区间 [l,r) | 本地实测 |
| [最优原地后缀排序（SA-IS，借用输出的高位）](algo/sa-optimal-inplace.md) | 0-based，结果含末尾哨兵的下标 | 本地实测 |
| [字符串哈希](algo/hash.md) | 字符串下标 0-based，区间 [l,r) | 本地实测 |
| [最小表示法（最小循环移位）](algo/min-representation.md) | 返回原串起点 0-based | 本地实测 |
| [Trie（字符串多重集）](algo/trie.md) | 节点 0 为根 | 本地实测 |


## 博弈论

| 模板 | 使用约定 | 测试 |
| --- | --- | --- |
| [Nim 游戏](algo/nim.md) | 石堆从 0 编号 | 本地实测 |
| [SG 函数](algo/sg-function.md) | 状态从 0 编号，后继编号必须小于当前状态 | 本地实测 |
| [威佐夫博弈](algo/wythoff.md) | 两堆石子 | 本地实测 |
| [阶梯 Nim](algo/staircase-nim.md) | a[0] 是地面，a[1] 是第一级台阶 | 本地实测 |
| [反 Nim（拿最后一颗就输）](algo/anti-nim.md) | 石堆从 0 编号 | 本地实测 |
| [博弈 DP（先手是否必胜）](algo/game-dp.md) | 后继编号必须小于当前状态 | 本地实测 |
| [零和游戏（最大化分差）](algo/zero-sum.md) | 后继编号必须小于当前状态 | 本地实测 |
| [非公平组合游戏（双方走法不同）](algo/partizan.md) | 后继编号必须小于当前状态 | 本地实测 |


## STL

| 模板 | 使用约定 | 测试 |
| --- | --- | --- |
| [pb_ds 平衡树（第 k 小、查排名）](algo/pbds.md) | 第 k 小从 0 开始 | 本地实测 |
| [bitset 优化（子集和）](algo/bitset.md) | 第 s 位表示能不能凑出和 s | 本地实测 |
| [自定义哈希（整数和整数 pair）](algo/custom-hash.md) | 整数按 64 位处理 | 本地实测 |


## 编译与优化

| 模板 | 使用约定 | 测试 |
| --- | --- | --- |
| [快读快写（整数）](algo/fast-io.md) | 按空白分隔 | 本地实测 |
| [循环展开（四路求和）](algo/loop-unroll.md) | 0-based | 本地实测 |


## 杂项

| 模板 | 使用约定 | 测试 |
| --- | --- | --- |
| [CDQ 分治（三维偏序）](algo/cdq-divide.md) | 按输入顺序返回 | 本地实测 |
| [离线区间不同数个数](algo/offline.md) | 查询 [l,r)，0-based | 本地实测 |
| [整体二分（带单点修改的区间第 k 小）](algo/parallel-binsearch.md) | 位置 0-based，区间 [l,r)，k 从 1 开始 | 本地实测 |
| [普通莫队（区间不同数个数）](algo/mo-algorithm.md) | 区间 [l,r)，0-based | 本地实测 |
| [树上莫队（路径不同值个数）](algo/mo-on-tree.md) | 点从 0 编号，路径含两个端点 | 本地实测 |
| [模拟退火（最小化）](algo/simulated-annealing.md) | - | 本地实测 |
| [随机化技巧（蓄水池抽样）](algo/rand-technique.md) | 从输入流的各个位置等概率地抽 k 个 | 本地实测 |
| [大整数（非负）](algo/bigint.md) | 每块 9 位十进制，低位在前 | 本地实测 |
| [分数类（精确运算）](algo/fraction.md) | 分母始终为正，分子分母互质 | 本地实测 |
| [分数规划（恰选 k 项，最大化总价值 / 总重量）](algo/frac-programming.md) | value[i] 与 weight[i] 对应 | 本地实测 |
| [悬线法（全 1 最大矩形）](algo/hoverline.md) | grid 每行是一个 01 字符串 | 本地实测 |
| [约瑟夫问题（最后留下谁）](algo/josephus.md) | 编号从 0 开始 | 本地实测 |
| [Kahan 求和](algo/kahan.md) | - | 本地实测 |
