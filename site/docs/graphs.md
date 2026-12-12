# 图论

## 最短路

### Dijkstra（堆优化） {#dijkstra}

<div class="tools" data-key="dijkstra"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/dijkstra/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "03-graphs/01-shortest/01-dijkstra.hpp"
~~~~

### SPFA / 判负环 {#spfa}

<div class="tools" data-key="spfa"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/spfa/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "03-graphs/01-shortest/03-spfa.hpp"
~~~~

### Floyd 全源最短路 {#floyd}

<div class="tools" data-key="floyd"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/floyd/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "03-graphs/01-shortest/04-floyd.hpp"
~~~~

## 生成树

### 最小生成树（Kruskal） {#kruskal}

<div class="tools" data-key="kruskal"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/kruskal/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "03-graphs/02-spanning-tree/01-kruskal.hpp"
~~~~

### Prim 最小生成树 {#prim}

<div class="tools" data-key="prim"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/prim/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "03-graphs/02-spanning-tree/03-prim.hpp"
~~~~

## 连通性

### 强连通分量（Tarjan） {#scc}

<div class="tools" data-key="scc"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/scc/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "03-graphs/03-connectivity/01-scc.hpp"
~~~~

### 拓扑排序（DFS） {#topological-sort}

<div class="tools" data-key="topological-sort"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/topological-sort/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "03-graphs/03-connectivity/02-topological-sort.hpp"
~~~~

### 桥与割点（Tarjan） {#bridges}

<div class="tools" data-key="bridges"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/bridges/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "03-graphs/03-connectivity/03-bridges.hpp"
~~~~

### 2-SAT {#two-sat}

<div class="tools" data-key="two-sat"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/two-sat/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "03-graphs/03-connectivity/05-two-sat.hpp"
~~~~

### 无向简单环计数 {#ring-count}

<div class="tools" data-key="ring-count"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/ring-count/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "03-graphs/03-connectivity/11-ring-count.hpp"
~~~~

### 哈密顿路径与回路 {#hamilton}

<div class="tools" data-key="hamilton"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/hamilton/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "03-graphs/03-connectivity/12-hamilton.hpp"
~~~~

## 图匹配

### 二分图最大匹配（Hopcroft-Karp） {#hopcroft-karp}

<div class="tools" data-key="hopcroft-karp"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/hopcroft-karp/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "03-graphs/04-matching/01-hopcroft-karp.hpp"
~~~~

### 一般图最大权匹配（状压 DP） {#general-weight-matching}

<div class="tools" data-key="general-weight-matching"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/general-weight-matching/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "03-graphs/04-matching/04-general-weight-matching.hpp"
~~~~

## 其他专题

### 最大团搜索（Bron–Kerbosch） {#max-clique}

<div class="tools" data-key="max-clique"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/max-clique/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "03-graphs/05-others/05-max-clique.hpp"
~~~~
