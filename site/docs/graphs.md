# 图论

## 最短路

### Dijkstra（堆优化） {#dijkstra}

<div class="tools" data-key="dijkstra"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/dijkstra/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "03-graphs/01-shortest/01-dijkstra.hpp"
~~~~

### 差分约束 {#difference-constraints}

<div class="tools" data-key="difference-constraints"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/difference-constraints/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "03-graphs/01-shortest/02-difference-constraints.hpp"
~~~~

### SPFA / 判负环 {#spfa}

<div class="tools" data-key="spfa"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/spfa/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "03-graphs/01-shortest/03-spfa.hpp"
~~~~

### Floyd 全源最短路 {#floyd}

<div class="tools" data-key="floyd"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/floyd/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "03-graphs/01-shortest/04-floyd.hpp"
~~~~

### k 短路（A*） {#kth-shortest}

<div class="tools" data-key="kth-shortest"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/kth-shortest/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "03-graphs/01-shortest/05-kth-shortest.hpp"
~~~~

### 同余最短路 {#mod-shortest}

<div class="tools" data-key="mod-shortest"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/mod-shortest/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "03-graphs/01-shortest/06-mod-shortest.hpp"
~~~~

## 生成树

### 最小生成树（Kruskal） {#kruskal}

<div class="tools" data-key="kruskal"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/kruskal/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">题库通过</span></div>

~~~~cpp
--8<-- "03-graphs/02-spanning-tree/01-kruskal.hpp"
~~~~

### 最小树形图（朱刘算法） {#directed-mst}

<div class="tools" data-key="directed-mst"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/directed-mst/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "03-graphs/02-spanning-tree/02-directed-mst.hpp"
~~~~

### Prim 最小生成树 {#prim}

<div class="tools" data-key="prim"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/prim/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "03-graphs/02-spanning-tree/03-prim.hpp"
~~~~

### 斯坦纳树 {#steiner-tree}

<div class="tools" data-key="steiner-tree"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/steiner-tree/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "03-graphs/02-spanning-tree/04-steiner-tree.hpp"
~~~~

### 带权最小直径生成树 {#min-diameter-st}

<div class="tools" data-key="min-diameter-st"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/min-diameter-st/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "03-graphs/02-spanning-tree/05-min-diameter-st.hpp"
~~~~

## 连通性

### 强连通分量（Tarjan） {#scc}

<div class="tools" data-key="scc"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/scc/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">题库通过</span></div>

~~~~cpp
--8<-- "03-graphs/03-connectivity/01-scc.hpp"
~~~~

### 拓扑排序（DFS） {#topological-sort}

<div class="tools" data-key="topological-sort"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/topological-sort/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "03-graphs/03-connectivity/02-topological-sort.hpp"
~~~~

### 桥与割点（Tarjan） {#bridges}

<div class="tools" data-key="bridges"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/bridges/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "03-graphs/03-connectivity/03-bridges.hpp"
~~~~

### 欧拉路（Hierholzer） {#euler-trail}

<div class="tools" data-key="euler-trail"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/euler-trail/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "03-graphs/03-connectivity/04-euler-trail.hpp"
~~~~

### 2-SAT {#two-sat}

<div class="tools" data-key="two-sat"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/two-sat/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">题库通过</span></div>

~~~~cpp
--8<-- "03-graphs/03-connectivity/05-two-sat.hpp"
~~~~

### 无向图最小环 {#min-cycle}

<div class="tools" data-key="min-cycle"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/min-cycle/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "03-graphs/03-connectivity/06-min-cycle.hpp"
~~~~

### 圆方树 {#block-cut-tree}

<div class="tools" data-key="block-cut-tree"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/block-cut-tree/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "03-graphs/03-connectivity/07-block-cut-tree.hpp"
~~~~

### 支配树（Lengauer–Tarjan） {#dominator-tree}

<div class="tools" data-key="dominator-tree"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/dominator-tree/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "03-graphs/03-connectivity/08-dominator-tree.hpp"
~~~~

### 点双连通分量 {#bcc}

<div class="tools" data-key="bcc"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/bcc/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "03-graphs/03-connectivity/09-bcc.hpp"
~~~~

### 无向图点连通度与边连通度 {#connectivity}

<div class="tools" data-key="connectivity"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/connectivity/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "03-graphs/03-connectivity/10-connectivity.hpp"
~~~~

### 无向简单环计数 {#ring-count}

<div class="tools" data-key="ring-count"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/ring-count/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "03-graphs/03-connectivity/11-ring-count.hpp"
~~~~

### 哈密顿路径与回路 {#hamilton}

<div class="tools" data-key="hamilton"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/hamilton/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "03-graphs/03-connectivity/12-hamilton.hpp"
~~~~

## 图匹配

### 二分图最大匹配（Hopcroft-Karp） {#hopcroft-karp}

<div class="tools" data-key="hopcroft-karp"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/hopcroft-karp/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">题库通过</span></div>

~~~~cpp
--8<-- "03-graphs/04-matching/01-hopcroft-karp.hpp"
~~~~

### 二分图最大权完美匹配（KM） {#km}

<div class="tools" data-key="km"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/km/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "03-graphs/04-matching/02-km.hpp"
~~~~

### 一般图最大匹配（带花树） {#blossom}

<div class="tools" data-key="blossom"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/blossom/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "03-graphs/04-matching/03-blossom.hpp"
~~~~

### 一般图最大权匹配（状压 DP） {#general-weight-matching}

<div class="tools" data-key="general-weight-matching"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/general-weight-matching/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "03-graphs/04-matching/04-general-weight-matching.hpp"
~~~~

### 稳定匹配（Gale–Shapley） {#stable-matching}

<div class="tools" data-key="stable-matching"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/stable-matching/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "03-graphs/04-matching/05-stable-matching.hpp"
~~~~

## 其他专题

### 全局最小割（Stoer–Wagner） {#stoer-wagner}

<div class="tools" data-key="stoer-wagner"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/stoer-wagner/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "03-graphs/05-others/01-stoer-wagner.hpp"
~~~~

### Prüfer 序列 {#prufer}

<div class="tools" data-key="prufer"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/prufer/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "03-graphs/05-others/02-prufer.hpp"
~~~~

### 矩阵树定理（无向图） {#matrix-tree}

<div class="tools" data-key="matrix-tree"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/matrix-tree/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "03-graphs/05-others/03-matrix-tree.hpp"
~~~~

### LGV 引理（不相交路径组计数） {#lgv}

<div class="tools" data-key="lgv"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/lgv/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "03-graphs/05-others/04-lgv.hpp"
~~~~

### 最大团搜索（Bron–Kerbosch） {#max-clique}

<div class="tools" data-key="max-clique"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/max-clique/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "03-graphs/05-others/05-max-clique.hpp"
~~~~

### 平面图判定（Left–Right） {#planar}

<div class="tools" data-key="planar"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/planar/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "03-graphs/05-others/06-planar.hpp"
~~~~

### 弦图判定（最大势搜索） {#chordal}

<div class="tools" data-key="chordal"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/chordal/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "03-graphs/05-others/07-chordal.hpp"
~~~~

### 最少颜色染色（DSATUR 搜索） {#coloring}

<div class="tools" data-key="coloring"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/coloring/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "03-graphs/05-others/08-coloring.hpp"
~~~~

### 图上随机游走（首次到达期望） {#graph-random-walk}

<div class="tools" data-key="graph-random-walk"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/graph-random-walk/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "03-graphs/05-others/09-graph-random-walk.hpp"
~~~~
