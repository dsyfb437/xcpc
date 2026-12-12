# 树上路径交

<p>复杂度 预处理 O(n log n)，单次 O(log n)　·　点 1-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="path-intersection"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "02-trees/06-path-intersection.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。

## 调用方式 {#note-0}

<div><code class="sample">LCA lca(g, root);
auto [len, x, y] = path_intersection(lca, a, b, c, d);
len 是公共边数，x、y 是交集的两个端点。</code></div>

## 注意事项 {#note-1}

<div class="notes">g 是非空无权树。无交返回 {-1, 0, 0}，只交一点时 len 为 0。</div>

## 思路 {#note-2}

<div class="notes">交集的端点在四个原端点和四个跨路径 LCA 中。
留下同时在两条路径上的点，取距离最远的一对。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>compatds</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/02-trees/06-path-intersection.hpp" download>下载原始源码</a>
