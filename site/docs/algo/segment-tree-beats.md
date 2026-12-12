# Segment Tree Beats（区间取 min）

<p>复杂度 n 项上 m 次操作 O((n + m) log n)　·　数组 0-based，区间 [l,r)</p>

## 模板代码 {#implementation}

<div class="tools" data-key="segment-tree-beats"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "08-data-structures/02-segment-tree/03-segment-tree-beats.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div><code class="sample">SegmentTreeBeats t(a); t.chmin(l,r,x); t.sum(l,r); t.maximum(l,r)。</code></div>

## 注意事项 {#note-1}

<div class="notes">a 非空，最大值查询要求非空区间。区间和用 __int128。</div>

## 思路 {#note-2}

<div class="notes">存最大值、严格次大值和最大值次数。上限严格大于次大值时，只改最大值那一组。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>advanced</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/08-data-structures/02-segment-tree/03-segment-tree-beats.hpp" download>下载原始源码</a>
