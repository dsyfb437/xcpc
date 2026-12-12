# 最小生成树（Kruskal）

<p>复杂度 O(m log m)　·　点 1-based，边下标 0-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="kruskal"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">题库通过</span></div>

~~~~cpp
--8<-- "03-graphs/02-spanning-tree/01-kruskal.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用示例 {#note-0}

<div><code class="sample">vector&lt;Edge&gt; es = {{u, v, id, w}, ...};
auto [cost, ids] = kruskal(n, es);</code></div>

## 使用提示 {#note-1}

<div class="notes tip">负权图用选中边数判断连通性，不能只判断 cost == -1。</div>

## 注意事项 {#note-2}

<div class="notes">n 至少为 1，累加权值须放进 long long。允许负权，cost 为 -1 时还要看 ids 是否有 n-1 条边，判断是否连通。</div>

## 说明 {#note-3}

<div class="notes">用途：无向带权图的最小生成树，返回总权值和选中的边下标。
用法：auto [cost, ids] = kruskal(n, edges);，不连通时 cost = -1。
边结构 {u, v, id, w}，点 1-indexed；自带迷你并查集，不依赖数据结构章。</div>

## 验证记录 {#results}

Library Checker 的 <code>minimum_spanning_tree</code> 通过全部 31 组数据。

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>graph</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/03-graphs/02-spanning-tree/01-kruskal.hpp" download>下载原始源码</a>
