# 离散李超树（最小值）

<p>复杂度 整条直线 O(log n)，线段 O(log^2 n)，查询 O(log n)　·　横坐标按升序离散化</p>

## 模板代码 {#implementation}

<div class="tools" data-key="li-chao"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">题库通过</span></div>

~~~~cpp
--8<-- "08-data-structures/02-segment-tree/02-li-chao.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div><code class="sample">LiChao tree(xs); tree.add({k,b}); tree.add_segment({k,b},l,r); tree.query(i)。</code></div>

## 注意事项 {#note-1}

<div class="notes">xs 非空、升序且无重复，线段用下标区间 [l,r)。没有覆盖返回 nullopt，直线值用 __int128。</div>

## 思路 {#note-2}

<div class="notes">节点保留在中点更优的直线，另一条只可能在一侧更优，递归放进那一侧。</div>

## 验证记录 {#results}

Library Checker 的 <code>line_add_get_min</code> 通过全部 15 组数据。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/08-data-structures/02-segment-tree/02-li-chao.hpp" download>下载原始源码</a>
