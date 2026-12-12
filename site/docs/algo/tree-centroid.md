# 树的重心

<p>复杂度 O(n)　·　点 1-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="tree-centroid"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "02-trees/02-tree-centroid.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。

## 调用示例 {#note-0}

<div><code class="sample">vector&lt;int&gt; c = tree_centroids(g);  // 1 个或 2 个</code></div>

## 注意事项 {#note-1}

<div class="notes">g 是无向树，空树返回空数组。返回 1-indexed 的点，按编号升序。</div>

## 思路 {#note-2}

<div class="notes">求树的重心。
DFS 求子树大小；若每个儿子子树和补集都 ≤ n/2，该点就是重心。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>tree</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/02-trees/02-tree-centroid.hpp" download>下载原始源码</a>
