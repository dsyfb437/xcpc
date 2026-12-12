# 杂项

## 搜索

### 双向 BFS {#search-bidirectional-bfs}

<div class="tools" data-key="search-bidirectional-bfs"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/search-bidirectional-bfs/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "14-misc/01-search/01-search-bidirectional-bfs.hpp"
~~~~

### A* 最短路 {#search-astar}

<div class="tools" data-key="search-astar"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/search-astar/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "14-misc/01-search/02-search-astar.hpp"
~~~~

### IDA*（单位步长） {#search-ida-star}

<div class="tools" data-key="search-ida-star"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/search-ida-star/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "14-misc/01-search/03-search-ida-star.hpp"
~~~~

### Dancing Links（精确覆盖） {#search-dlx}

<div class="tools" data-key="search-dlx"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/search-dlx/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "14-misc/01-search/04-search-dlx.hpp"
~~~~

### Alpha-Beta 剪枝 {#search-alpha-beta}

<div class="tools" data-key="search-alpha-beta"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/search-alpha-beta/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "14-misc/01-search/05-search-alpha-beta.hpp"
~~~~

### 迭代加深搜索（IDDFS） {#search-iterative-deepening}

<div class="tools" data-key="search-iterative-deepening"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/search-iterative-deepening/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "14-misc/01-search/06-search-iterative-deepening.hpp"
~~~~

### 启发式搜索（束搜索） {#search-heuristic}

<div class="tools" data-key="search-heuristic"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/search-heuristic/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "14-misc/01-search/07-search-heuristic.hpp"
~~~~

### 回溯法（枚举 N 皇后） {#search-backtracking}

<div class="tools" data-key="search-backtracking"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/search-backtracking/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "14-misc/01-search/08-search-backtracking.hpp"
~~~~

## 离线算法

### CDQ 分治（三维偏序） {#cdq-divide}

<div class="tools" data-key="cdq-divide"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/cdq-divide/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "14-misc/02-offline/01-cdq-divide.hpp"
~~~~

### 离线区间不同数个数 {#offline}

<div class="tools" data-key="offline"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/offline/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "14-misc/02-offline/02-offline.hpp"
~~~~

### 整体二分（带单点修改的区间第 k 小） {#parallel-binsearch}

<div class="tools" data-key="parallel-binsearch"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/parallel-binsearch/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "14-misc/02-offline/03-parallel-binsearch.hpp"
~~~~

## 莫队

### 普通莫队（区间不同数个数） {#mo-algorithm}

<div class="tools" data-key="mo-algorithm"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/mo-algorithm/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "14-misc/03-mo/01-mo-algorithm.hpp"
~~~~

### 带修改莫队（区间不同数个数） {#modifiable-mo}

<div class="tools" data-key="modifiable-mo"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/modifiable-mo/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "14-misc/03-mo/02-modifiable-mo.hpp"
~~~~

### 树上莫队（路径不同值个数） {#mo-on-tree}

<div class="tools" data-key="mo-on-tree"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/mo-on-tree/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "14-misc/03-mo/03-mo-on-tree.hpp"
~~~~

### 回滚莫队（相同值最远距离） {#rollback-mo}

<div class="tools" data-key="rollback-mo"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/rollback-mo/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "14-misc/03-mo/04-rollback-mo.hpp"
~~~~

### 二维莫队（子矩形频次平方和） {#mo-2d}

<div class="tools" data-key="mo-2d"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/mo-2d/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "14-misc/03-mo/05-mo-2d.hpp"
~~~~

### 莫队二次离线（区间逆序对） {#mo-secondary}

<div class="tools" data-key="mo-secondary"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/mo-secondary/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "14-misc/03-mo/06-mo-secondary.hpp"
~~~~

### 莫队配合 bitset（三个区间的多重集交集） {#mo-bitset}

<div class="tools" data-key="mo-bitset"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/mo-bitset/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "14-misc/03-mo/07-mo-bitset.hpp"
~~~~

## 随机化

### 随机数 {#random}

<div class="tools" data-key="random"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/random/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "14-misc/04-random/01-random.hpp"
~~~~

### 模拟退火（最小化） {#simulated-annealing}

<div class="tools" data-key="simulated-annealing"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/simulated-annealing/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "14-misc/04-random/02-simulated-annealing.hpp"
~~~~

### 爬山算法（最小化） {#hill-climbing}

<div class="tools" data-key="hill-climbing"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/hill-climbing/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "14-misc/04-random/03-hill-climbing.hpp"
~~~~

### 随机化技巧（蓄水池抽样） {#rand-technique}

<div class="tools" data-key="rand-technique"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/rand-technique/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "14-misc/04-random/04-rand-technique.hpp"
~~~~

## 其他专题

### 大整数（非负） {#bigint}

<div class="tools" data-key="bigint"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/bigint/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "14-misc/05-others/01-bigint.hpp"
~~~~

### 整数表达式求值 {#expression-eval}

<div class="tools" data-key="expression-eval"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/expression-eval/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "14-misc/05-others/02-expression-eval.hpp"
~~~~

### 分数类（精确运算） {#fraction}

<div class="tools" data-key="fraction"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/fraction/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "14-misc/05-others/03-fraction.hpp"
~~~~

### 分数规划（恰选 k 项，最大化总价值 / 总重量） {#frac-programming}

<div class="tools" data-key="frac-programming"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/frac-programming/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "14-misc/05-others/04-frac-programming.hpp"
~~~~

### 悬线法（全 1 最大矩形） {#hoverline}

<div class="tools" data-key="hoverline"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/hoverline/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "14-misc/05-others/05-hoverline.hpp"
~~~~

### 约瑟夫问题（最后留下谁） {#josephus}

<div class="tools" data-key="josephus"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/josephus/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "14-misc/05-others/06-josephus.hpp"
~~~~

### 主元素（Boyer–Moore 投票） {#main-element}

<div class="tools" data-key="main-element"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/main-element/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "14-misc/05-others/07-main-element.hpp"
~~~~

### Garsia–Wachs（相邻合并最小代价） {#garsia-wachs}

<div class="tools" data-key="garsia-wachs"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/garsia-wachs/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "14-misc/05-others/08-garsia-wachs.hpp"
~~~~

### Kahan 求和 {#kahan}

<div class="tools" data-key="kahan"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/kahan/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "14-misc/05-others/09-kahan.hpp"
~~~~

### 有限状态自动机（DFA） {#fsm}

<div class="tools" data-key="fsm"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/fsm/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "14-misc/05-others/10-fsm.hpp"
~~~~

### 十五数码（最短移动序列） {#15-puzzle}

<div class="tools" data-key="15-puzzle"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/15-puzzle/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "14-misc/05-others/11-15-puzzle.hpp"
~~~~

### 任务排序（最小化加权完成时间） {#job-order}

<div class="tools" data-key="job-order"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/job-order/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "14-misc/05-others/12-job-order.hpp"
~~~~
