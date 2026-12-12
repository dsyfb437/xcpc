# 验证记录

301 份算法片段分别放入提交框架的 solve() 前。含提交框架在内，302 份代码全部通过 GCC 15.2 的 GNU++17 编译、链接及空入口启动检查。155 份做了算法运行测试。

## Library Checker

使用题库版本 6a94d97d96c5 的生成器、标准解与官方 Checker，在本地逐项核对输入输出文件哈希。25 道题共 578 组数据全部通过。运行环境与线上时限可能不同。

| 模板 | 题目 | 通过组数 |
| --- | --- | ---: |
| [前缀和 / 差分](algo/prefix-sum.md) | <code>static_range_sum</code> | 11 |
| [__int128 输入输出](algo/int128.md) | <code>many_aplusb_128bit</code> | 10 |
| [最近公共祖先（倍增）](algo/lca.md) | <code>lca</code> | 25 |
| [重链剖分](algo/hld.md) | <code>vertex_add_subtree_sum</code> | 16 |
| [树剖 + 线段树（路径、子树加与求和）](algo/tree-path-sum.md) | <code>vertex_add_path_sum</code> | 19 |
| [最小生成树（Kruskal）](algo/kruskal.md) | <code>minimum_spanning_tree</code> | 31 |
| [强连通分量（Tarjan）](algo/scc.md) | <code>scc</code> | 12 |
| [2-SAT](algo/two-sat.md) | <code>two_sat</code> | 18 |
| [二分图最大匹配（Hopcroft-Karp）](algo/hopcroft-karp.md) | <code>bipartitematching</code> | 44 |
| [Miller–Rabin 素性测试](algo/miller-rabin.md) | <code>primality_test</code> | 13 |
| [Pollard–Rho 分解质因数](algo/pollard-rho.md) | <code>factorize</code> | 31 |
| [扩展 BSGS（离散对数）](algo/bsgs.md) | <code>discrete_logarithm_mod</code> | 20 |
| [二次剩余（Tonelli–Shanks）](algo/quadratic-residue.md) | <code>sqrt_mod</code> | 13 |
| [类欧几里得（floor sum）](algo/euclidean-like.md) | <code>sum_of_floor_of_linear</code> | 11 |
| [NTT 多项式卷积](algo/ntt.md) | <code>convolution_mod</code> | 53 |
| [并查集](algo/dsu.md) | <code>unionfind</code> | 18 |
| [树状数组](algo/fenwick.md) | <code>point_add_range_sum</code> | 21 |
| [ST 表（区间最值）](algo/sparse-table.md) | <code>staticrmq</code> | 27 |
| [离散李超树（最小值）](algo/li-chao.md) | <code>line_add_get_min</code> | 15 |
| [懒标记线段树（区间乘、加、赋值、求和）](algo/affine.md) | <code>range_affine_range_sum</code> | 19 |
| [可持久化线段树（区间和与第 k 小）](algo/persistent-segtree.md) | <code>range_kth_smallest</code> | 24 |
| [Z 函数（扩展 KMP）](algo/z-function.md) | <code>zalgorithm</code> | 29 |
| [Manacher](algo/manacher.md) | <code>enumerate_palindromes</code> | 24 |
| [后缀数组（倍增）和 LCP](algo/suffix-array.md) | <code>suffixarray</code> | 50 |
| [后缀自动机（SAM）](algo/suffix-automaton.md) | <code>number_of_substrings</code> | 24 |

## 本地测试

分别使用 GNU++17 -O2 和 GNU++17 -O1 配合 UBSan、标准库断言运行。随机种子为 1212437。组合测试只覆盖实际调用到的接口。

提交模板测试了单测和多测入口。网络流的 cuts 组用 1500 张小图枚举合法流和割，检查流量、边界和最优值。games 组用小规模状态枚举及递归搜索核对胜负和分差。

- **advanced**　[Segment Tree Beats（区间取 min）](algo/segment-tree-beats.md)、[CDQ 分治（三维偏序）](algo/cdq-divide.md)、[离线区间不同数个数](algo/offline.md)、[整体二分（带单点修改的区间第 k 小）](algo/parallel-binsearch.md)、[可持久化线段树（区间和与第 k 小）](algo/persistent-segtree.md)、[离散化](algo/discretization.md)
- **basic**　[整数二分](algo/binary-search.md)、[实数二分](algo/real-binary-search.md)、[三分](algo/ternary-search.md)、[离散化](algo/discretization.md)、[前缀和 / 差分](algo/prefix-sum.md)、[归并排序 / 逆序对](algo/merge-sort.md)、[双指针 / 尺取](algo/two-pointers.md)、[倍增](algo/binary-lifting.md)、[有符号整数上下取整、正模](algo/div.md)、[__int128 输入输出](algo/int128.md)
- **compat**　[大整数（非负）](algo/bigint.md)、[分数类（精确运算）](algo/fraction.md)、[循环展开（四路求和）](algo/loop-unroll.md)、[Kahan 求和](algo/kahan.md)、[随机化技巧（蓄水池抽样）](algo/rand-technique.md)、[模拟退火（最小化）](algo/simulated-annealing.md)、[分数规划（恰选 k 项，最大化总价值 / 总重量）](algo/frac-programming.md)、[升幂引理（LTE）](algo/lift-exponent.md)、[自适应 Simpson 积分](algo/numerical-integration.md)、[WQS 二分（恰好选 k 个）](algo/wqs-binary-search.md)
- **compatds**　[Sqrt Tree（静态区间合并）](algo/sqrt-tree.md)、[猫树（静态区间合并）](algo/cat-tree.md)、[划分树（静态区间第 k 小）](algo/dividing-tree.md)、[跳表（有序多重集）](algo/skiplist.md)、[最优原地后缀排序（SA-IS，借用输出的高位）](algo/sa-optimal-inplace.md)、[树上路径交](algo/path-intersection.md)、[树上莫队（路径不同值个数）](algo/mo-on-tree.md)、[动态 DP（树上最大权独立集）](algo/dynamic-dp.md)
- **compatgraph**　[无向简单环计数](algo/ring-count.md)、[哈密顿路径与回路](algo/hamilton.md)、[一般图最大权匹配（状压 DP）](algo/general-weight-matching.md)、[最大团搜索（Bron–Kerbosch）](algo/max-clique.md)、[状压 DP（最小费用指派）](algo/bitmask-dp.md)、[DP 套 DP（按 LCS 长度计数）](algo/dp-of-dp.md)
- **compatpoly**　[Chirp Z 变换（等比数列多点求值）](algo/czt.md)、[形式幂级数求逆](algo/poly-inverse.md)、[形式幂级数 ln / exp](algo/poly-log-exp.md)、[形式幂级数开平方](algo/poly-sqrt.md)、[多项式除法 / 取模](algo/poly-divmod.md)、[形式幂级数牛顿迭代](algo/newton.md)、[多项式平移](algo/shift.md)、[形式幂级数复合 / 复合逆](algo/comp-rev.md)、[形式幂级数初等函数](algo/elementary-functions.md)、[多项式多点求值](algo/multipoint-eval.md)、[符号化方法（SEQ 与 MSET）](algo/symbolic-method.md)、[Lagrange 反演（复合逆的单项系数）](algo/lagrange-inversion.md)、[OGF 与 EGF（阶乘缩放、二项卷积）](algo/ogf-egf.md)
- **crtcheck**　[中国剩余定理](algo/crt.md)、[扩展中国剩余定理](algo/excrt.md)、[快速幂](algo/mod-pow.md)
- **cuts**　[上下界网络流](algo/lower-upper-bound.md)、[最大权闭合子图](algo/max-weight-closure.md)、[最小割树（Gomory–Hu）](algo/min-cut-tree.md)、[源汇最小割](algo/min-cut.md)
- **dp**　[最长上升子序列（LIS）](algo/lis.md)、[高维前缀和（子集和）](algo/sos.md)、[数位 DP（无重复数字计数）](algo/digit-dp.md)、[0/1 背包与完全背包](algo/knapsack.md)、[bitset 优化（子集和）](algo/bitset.md)、[普通莫队（区间不同数个数）](algo/mo-algorithm.md)、[Nim 游戏](algo/nim.md)、[SG 函数](algo/sg-function.md)、[约瑟夫问题（最后留下谁）](algo/josephus.md)、[悬线法（全 1 最大矩形）](algo/hoverline.md)
- **ds**　[并查集](algo/dsu.md)、[带权并查集（差分约束）](algo/weighted-dsu.md)、[可撤销并查集（回滚）](algo/rollback-dsu.md)、[树状数组](algo/fenwick.md)、[二维树状数组](algo/fenwick2d.md)、[ST 表（区间最值）](algo/sparse-table.md)、[单调栈 / 单调队列](algo/monotonic.md)、[线段树（区间加、区间和）](algo/segment-tree.md)、[懒标记线段树（区间乘、加、赋值、求和）](algo/affine.md)
- **entry**　[提交模板](algo/template.md)
- **flow**　[最大流（Dinic）](algo/dinic.md)、[最小费用最大流（SPFA 增广）](algo/mcmf.md)
- **games**　[威佐夫博弈](algo/wythoff.md)、[阶梯 Nim](algo/staircase-nim.md)、[反 Nim（拿最后一颗就输）](algo/anti-nim.md)、[博弈 DP（先手是否必胜）](algo/game-dp.md)、[零和游戏（最大化分差）](algo/zero-sum.md)、[非公平组合游戏（双方走法不同）](algo/partizan.md)
- **geo**　[平面最远点对（凸包 + 旋转卡壳）](algo/diameter.md)、[整数线段相交](algo/segment-intersection.md)
- **geometry**　[凸包（Andrew）](algo/convex-hull.md)、[旋转卡壳（凸包直径）](algo/rotating-calipers.md)、[最小圆覆盖](algo/min-circle.md)、[圆与圆的交点、面积和公切线](algo/circle.md)
- **graph**　[Dijkstra（堆优化）](algo/dijkstra.md)、[SPFA / 判负环](algo/spfa.md)、[Floyd 全源最短路](algo/floyd.md)、[拓扑排序（DFS）](algo/topological-sort.md)、[桥与割点（Tarjan）](algo/bridges.md)、[Prim 最小生成树](algo/prim.md)、[最小生成树（Kruskal）](algo/kruskal.md)、[并查集](algo/dsu.md)
- **inverse**　[扩展欧几里得 / 逆元](algo/exgcd.md)
- **io**　[快读快写（整数）](algo/fast-io.md)、[自定义哈希（整数和整数 pair）](algo/custom-hash.md)、[pb_ds 平衡树（第 k 小、查排名）](algo/pbds.md)
- **math**　[线性筛](algo/sieve.md)、[欧拉函数](algo/euler-phi.md)、[ModInt（固定素数模数）](algo/modint.md)、[组合数（模素数）](algo/combination.md)、[Lucas 定理](algo/lucas.md)、[线性递推逆元](algo/linear-inverse.md)、[矩阵快速幂](algo/matrix-pow.md)、[线性基（异或）](algo/linear-basis.md)、[高斯消元（实数）](algo/gauss.md)、[康托展开 / 逆康托](algo/cantor.md)、[卡特兰数](algo/catalan.md)、[错排数](algo/derangement.md)
- **moregeo**　[矩形面积并（扫描线）](algo/scanline.md)、[平面最近点对](algo/nearest-points.md)
- **moremath**　[数论分块](algo/div-blocks.md)、[扩展 Lucas](algo/exlucas.md)、[一元线性同余方程](algo/congruence-equation.md)、[贝尔数](algo/bell.md)
- **morestring**　[回文自动机（PAM）](algo/palindromic-tree.md)、[Lyndon 分解（Duval）](algo/lyndon.md)
- **moretrees**　[重链剖分](algo/hld.md)、[虚树](algo/auxiliary-tree.md)、[点分治（重心分解）](algo/centroid-decomposition.md)
- **path**　[重链剖分](algo/hld.md)、[最近公共祖先（倍增）](algo/lca.md)、[树上差分](algo/tree-difference.md)、[树状数组](algo/fenwick.md)
- **points**　[点与向量](algo/point.md)
- **poly**　[NTT 多项式卷积](algo/ntt.md)、[FFT 整数卷积](algo/fft.md)、[快速沃尔什变换（AND / OR / XOR）](algo/fwt.md)
- **strings**　[KMP](algo/kmp.md)、[Z 函数（扩展 KMP）](algo/z-function.md)、[Manacher](algo/manacher.md)、[AC 自动机（各模式出现次数）](algo/ac-automaton.md)、[后缀数组（倍增）和 LCP](algo/suffix-array.md)、[后缀自动机（SAM）](algo/suffix-automaton.md)、[字符串哈希](algo/hash.md)、[最小表示法（最小循环移位）](algo/min-representation.md)、[Trie（字符串多重集）](algo/trie.md)
- **tree**　[树剖 + 线段树（路径、子树加与求和）](algo/tree-path-sum.md)、[最近公共祖先（倍增）](algo/lca.md)、[树的重心](algo/tree-centroid.md)、[树的直径](algo/tree-diameter.md)、[换根 DP（每个点到全树的距离和）](algo/reroot.md)

## 使用范围

验证对应当前快照。在题目中修改代码或同时拼接多个模板时，请核对重名、数值范围和下标约定。
