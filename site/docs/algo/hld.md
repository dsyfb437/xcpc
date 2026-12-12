# 重链剖分

<p>复杂度 预处理 O(n)，路径拆成 O(log n) 段　·　点 1-based，pos 0-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="hld"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">题库通过</span></div>

~~~~cpp
--8<-- "02-trees/04-hld.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。

## 调用方式 {#note-0}

<div><code class="sample">HLD hld(g, root); 之后 hld.path(u, v, [&amp;](int l, int r) { ... });
每段是 pos 的闭区间 [l, r]（0-based）；子树 u 是 [pos[u], pos[u] + sz[u] - 1]。</code></div>

## 使用提示 {#note-1}

<div class="notes tip">pos 从 0 开始。接 1-based 线段树时两个端点都要 +1，或直接搜「树剖 + 线段树」。</div>

## 注意事项 {#note-2}

<div class="notes">g 是非空树，且在 hld 使用期间有效。path 回调的段没有按 u 到 v 的方向排序，适合顺序无关的统计。</div>

## 思路 {#note-3}

<div class="notes">把树上路径拆成 O(log n) 段连续下标，接线段树/树状数组做路径查询、修改。</div>

## 验证记录 {#results}

Library Checker 的 <code>vertex_add_subtree_sum</code> 通过全部 16 组数据。

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>path</code>、<code>moretrees</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/02-trees/04-hld.hpp" download>下载原始源码</a>
