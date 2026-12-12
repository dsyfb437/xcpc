# 最近公共祖先（倍增）

<p>复杂度 预处理 O(n log n)，单次 O(log n)　·　点 1-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="lca"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button></div>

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

<a class="raw" href="../../snippets/02-trees/03-lca.hpp" download>下载原始源码</a>
