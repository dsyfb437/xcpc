# 数据结构

## 基础

### 并查集 {#dsu}

<div class="tools" data-key="dsu"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/dsu/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "08-data-structures/01-basic/01-dsu.hpp"
~~~~

### 树状数组 {#fenwick}

<div class="tools" data-key="fenwick"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/fenwick/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "08-data-structures/01-basic/02-fenwick.hpp"
~~~~

### 二维树状数组 {#fenwick2d}

<div class="tools" data-key="fenwick2d"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/fenwick2d/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "08-data-structures/01-basic/03-fenwick2d.hpp"
~~~~

### ST 表（区间最值） {#sparse-table}

<div class="tools" data-key="sparse-table"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/sparse-table/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "08-data-structures/01-basic/04-sparse-table.hpp"
~~~~

### 单调栈 / 单调队列 {#monotonic}

<div class="tools" data-key="monotonic"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/monotonic/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "08-data-structures/01-basic/05-monotonic.hpp"
~~~~

### Sqrt Tree（静态区间合并） {#sqrt-tree}

<div class="tools" data-key="sqrt-tree"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/sqrt-tree/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "08-data-structures/01-basic/09-sqrt-tree.hpp"
~~~~

### 带权并查集（差分约束） {#weighted-dsu}

<div class="tools" data-key="weighted-dsu"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/weighted-dsu/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "08-data-structures/01-basic/11-weighted-dsu.hpp"
~~~~

### 可撤销并查集（回滚） {#rollback-dsu}

<div class="tools" data-key="rollback-dsu"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/rollback-dsu/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "08-data-structures/01-basic/12-rollback-dsu.hpp"
~~~~

## 线段树与区间查询

### 线段树（区间加、区间和） {#segment-tree}

<div class="tools" data-key="segment-tree"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/segment-tree/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "08-data-structures/02-segment-tree/01-segment-tree.hpp"
~~~~

### 离散李超树（最小值） {#li-chao}

<div class="tools" data-key="li-chao"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/li-chao/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "08-data-structures/02-segment-tree/02-li-chao.hpp"
~~~~

### Segment Tree Beats（区间取 min） {#segment-tree-beats}

<div class="tools" data-key="segment-tree-beats"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/segment-tree-beats/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "08-data-structures/02-segment-tree/03-segment-tree-beats.hpp"
~~~~

### 猫树（静态区间合并） {#cat-tree}

<div class="tools" data-key="cat-tree"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/cat-tree/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "08-data-structures/02-segment-tree/06-cat-tree.hpp"
~~~~

### 划分树（静态区间第 k 小） {#dividing-tree}

<div class="tools" data-key="dividing-tree"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/dividing-tree/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "08-data-structures/02-segment-tree/07-dividing-tree.hpp"
~~~~

### 懒标记线段树（区间乘、加、赋值、求和） {#affine}

<div class="tools" data-key="affine"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/affine/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "08-data-structures/02-segment-tree/09-affine.hpp"
~~~~

## 平衡树

### 跳表（有序多重集） {#skiplist}

<div class="tools" data-key="skiplist"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/skiplist/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "08-data-structures/03-balanced-tree/05-skiplist.hpp"
~~~~

## 可持久化

### 可持久化线段树（区间和与第 k 小） {#persistent-segtree}

<div class="tools" data-key="persistent-segtree"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/persistent-segtree/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "08-data-structures/04-persistent/01-persistent-segtree.hpp"
~~~~
