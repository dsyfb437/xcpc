# 动态规划

## 基础

### 最长上升子序列（LIS） {#lis}

<div class="tools" data-key="lis"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/lis/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "09-dynamic-programming/01-basic/01-lis.hpp"
~~~~

### 高维前缀和（子集和） {#sos}

<div class="tools" data-key="sos"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/sos/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "09-dynamic-programming/01-basic/02-sos.hpp"
~~~~

### 数位 DP（无重复数字计数） {#digit-dp}

<div class="tools" data-key="digit-dp"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/digit-dp/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "09-dynamic-programming/01-basic/03-digit-dp.hpp"
~~~~

### 状压 DP（最小费用指派） {#bitmask-dp}

<div class="tools" data-key="bitmask-dp"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/bitmask-dp/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "09-dynamic-programming/01-basic/04-bitmask-dp.hpp"
~~~~

### 区间 DP（石子合并） {#interval-dp}

<div class="tools" data-key="interval-dp"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/interval-dp/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "09-dynamic-programming/01-basic/05-interval-dp.hpp"
~~~~

### 树形 DP（带权最大独立集） {#tree-dp}

<div class="tools" data-key="tree-dp"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/tree-dp/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "09-dynamic-programming/01-basic/06-tree-dp.hpp"
~~~~

### 0/1 背包与完全背包 {#knapsack}

<div class="tools" data-key="knapsack"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/knapsack/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "09-dynamic-programming/01-basic/07-knapsack.hpp"
~~~~

### 记忆化搜索（网格最长递增路） {#memo}

<div class="tools" data-key="memo"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/memo/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "09-dynamic-programming/01-basic/08-memo.hpp"
~~~~

### DAG 上的 DP（单源最长路） {#dag-dp}

<div class="tools" data-key="dag-dp"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/dag-dp/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "09-dynamic-programming/01-basic/09-dag-dp.hpp"
~~~~

### 计数 DP（硬币凑和） {#count-dp}

<div class="tools" data-key="count-dp"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/count-dp/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "09-dynamic-programming/01-basic/10-count-dp.hpp"
~~~~

### 状态压缩（编辑距离滚动数组） {#state-design}

<div class="tools" data-key="state-design"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/state-design/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "09-dynamic-programming/01-basic/11-state-design.hpp"
~~~~

## DP 优化

### 斜率优化（单调凸包） {#slope-opt}

<div class="tools" data-key="slope-opt"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/slope-opt/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "09-dynamic-programming/02-optimization/01-slope-opt.hpp"
~~~~

### 分治优化（分段 DP） {#divide-conquer-opt}

<div class="tools" data-key="divide-conquer-opt"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/divide-conquer-opt/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "09-dynamic-programming/02-optimization/02-divide-conquer-opt.hpp"
~~~~

### 单调队列优化（多重背包） {#monotone-queue-opt}

<div class="tools" data-key="monotone-queue-opt"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/monotone-queue-opt/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "09-dynamic-programming/02-optimization/03-monotone-queue-opt.hpp"
~~~~

### 四边形不等式优化（Knuth 石子合并） {#quadrangle-opt}

<div class="tools" data-key="quadrangle-opt"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/quadrangle-opt/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "09-dynamic-programming/02-optimization/04-quadrangle-opt.hpp"
~~~~

### Slope Trick（凸分段线性函数） {#slope-trick}

<div class="tools" data-key="slope-trick"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/slope-trick/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "09-dynamic-programming/02-optimization/05-slope-trick.hpp"
~~~~

### WQS 二分（恰好选 k 个） {#wqs-binary-search}

<div class="tools" data-key="wqs-binary-search"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/wqs-binary-search/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "09-dynamic-programming/02-optimization/06-wqs-binary-search.hpp"
~~~~

## 特殊 DP

### 期望 DP（带自环的拓扑状态） {#probability-dp}

<div class="tools" data-key="probability-dp"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/probability-dp/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "09-dynamic-programming/03-special/01-probability-dp.hpp"
~~~~

### 插头 DP（网格哈密顿回路计数） {#plug-dp}

<div class="tools" data-key="plug-dp"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/plug-dp/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "09-dynamic-programming/03-special/02-plug-dp.hpp"
~~~~

### 动态 DP（树上最大权独立集） {#dynamic-dp}

<div class="tools" data-key="dynamic-dp"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/dynamic-dp/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "09-dynamic-programming/03-special/03-dynamic-dp.hpp"
~~~~

### DP 套 DP（按 LCS 长度计数） {#dp-of-dp}

<div class="tools" data-key="dp-of-dp"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/dp-of-dp/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "09-dynamic-programming/03-special/04-dp-of-dp.hpp"
~~~~
