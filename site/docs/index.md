# XCPC 竞赛模板册

按 <kbd>/</kbd> 搜索算法名、缩写或源码，<kbd>Enter</kbd> 打开，<kbd>Ctrl</kbd> + <kbd>Enter</kbd> 复制。

## 常用模板

<div id="quick">
  <div id="quick-tabs" role="group" aria-label="切换常用模板"></div>
  <div class="quick-caption"><a id="quick-title"></a><span id="quick-hint"></span></div>
  <div class="language-cpp highlight" id="copy-frame"><pre><code></code></pre></div>
</div>

常用栏优先显示[我的收藏](favorites.md)。点代码块上方的标题查看用法，算法片段放在[提交模板](algo/template.md)的 `solve()` 前。

## 分类速查 {#categories}

- **[基础算法](topics/basics/index.md)**　[整数二分](algo/binary-search.md)、[离散化](algo/discretization.md)、[前缀和 / 差分](algo/prefix-sum.md)、[二维前缀和](algo/grid-sums.md)、[最大子段和](algo/kadane.md)、[归并排序 / 逆序对](algo/merge-sort.md)、[__int128](algo/int128.md)、[上下取整](algo/div.md)
- **[数据结构](topics/data-structures/index.md)**　[并查集](algo/dsu.md)、[带权并查集](algo/weighted-dsu.md)、[可撤销并查集](algo/rollback-dsu.md)、[树状数组](algo/fenwick.md)、[线段树](algo/segment-tree.md)、[区间乘加与赋值](algo/affine.md)、[ST 表](algo/sparse-table.md)、[主席树](algo/persistent-segtree.md)、[01-Trie](algo/xor-trie.md)、[线段树分治](algo/time-connectivity.md)
- **[树上算法](topics/trees/index.md)**　[LCA](algo/lca.md)、[树剖 + 线段树](algo/tree-path-sum.md)、[树上差分](algo/tree-difference.md)、[虚树](algo/auxiliary-tree.md)、[点分治](algo/centroid-decomposition.md)、[换根 DP](algo/reroot.md)
- **[图论](topics/graphs/index.md)**　[Dijkstra](algo/dijkstra.md)、[0-1 BFS](algo/zero-one-bfs.md)、[二分图判定](algo/bipartite.md)、[Floyd 全源最短路](algo/floyd.md)、[Kruskal](algo/kruskal.md)、[SCC](algo/scc.md)、[桥与割点](algo/bridges.md)、[2-SAT](algo/two-sat.md)、[二分图匹配](algo/hopcroft-karp.md)
- **[网络流](topics/flows/index.md)**　[Dinic](algo/dinic.md)、[费用流](algo/mcmf.md)、[上下界网络流](algo/lower-upper-bound.md)
- **[数学](topics/math/index.md)**　[ModInt](algo/modint.md)、[快速幂](algo/mod-pow.md)、[组合数](algo/combination.md)、[线性筛](algo/sieve.md)、[扩展欧几里得 / 逆元](algo/exgcd.md)、[扩展 CRT](algo/excrt.md)、[Miller–Rabin](algo/miller-rabin.md)、[Pollard–Rho](algo/pollard-rho.md)、[高斯消元](algo/gauss.md)、[异或消元](algo/xor-gauss.md)
- **[字符串](topics/strings/index.md)**　[KMP](algo/kmp.md)、[Z 函数](algo/z-function.md)、[Manacher](algo/manacher.md)、[双模哈希](algo/hash.md)、[AC 自动机](algo/ac-automaton.md)、[SA](algo/suffix-array.md)、[SAM](algo/suffix-automaton.md)
- **[动态规划](topics/dp/index.md)**　[最长上升子序列](algo/lis.md)、[0/1 背包与完全背包](algo/knapsack.md)、[数位 DP](algo/digit-dp.md)、[状压 DP](algo/bitmask-dp.md)、[WQS 二分](algo/wqs-binary-search.md)
- **[计算几何](topics/geometry/index.md)**　[凸包](algo/convex-hull.md)、[多边形](algo/polygon.md)、[最远点对](algo/diameter.md)、[整数线段相交](algo/segment-intersection.md)、[矩形面积并](algo/scanline.md)
- **[多项式](topics/polynomials/index.md)**　[NTT](algo/ntt.md)、[FFT](algo/fft.md)、[FWT](algo/fwt.md)、[形式幂级数求逆](algo/poly-inverse.md)、[形式幂级数 ln / exp](algo/poly-log-exp.md)
- **其他**　[Nim 游戏](algo/nim.md)、[SG 函数](algo/sg-function.md)、[普通莫队](algo/mo-algorithm.md)、[CDQ 分治](algo/cdq-divide.md)、[pb_ds](algo/pbds.md)、[快读快写](algo/fast-io.md)、[自定义哈希](algo/custom-hash.md)


## 组合用法

- [树剖与线段树](algo/tree-path-sum.md) 已处理剖分序和区间下标的转换，点编号从 1 开始。
- 求区间第 k 小时，[离散化](algo/discretization.md) 返回的排名从 1 开始，传入[主席树](algo/persistent-segtree.md)前减 1。
- [平面最远点对](algo/diameter.md) 返回距离平方，可配合 [128 位读写](algo/int128.md) 输出。
- [快读快写](algo/fast-io.md) 处理多测时，组数也要用 `in.read(T)` 读入。可以直接<a href="fast-multi.cpp" download>下载快读多测框架</a>。
