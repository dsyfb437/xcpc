# 最近公共祖先（倍增）

<p>复杂度 预处理 O(n log n)，单次 O(log n)　·　点 1-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="lca"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">题库通过</span></div>

~~~~cpp
--8<-- "02-trees/03-lca.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。

## 调用方式 {#note-0}

<div><code class="sample">LCA lca(g, root); 之后 lca.lca(a, b)、lca.dist(a, b)。</code></div>

## 注意事项 {#note-1}

<div class="notes">g 是非空无权树。带边权时另存根到每个点的距离。</div>

## 思路 {#note-2}

<div class="notes">求树上两点的 LCA 和距离。</div>

## 验证记录 {#results}

Library Checker 的 <code>lca</code> 通过全部 25 组数据。

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>tree</code>、<code>path</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/02-trees/03-lca.hpp" download>下载原始源码</a>
