# 树的直径

<p>复杂度 O(n)　·　点 1-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="tree-diameter"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "02-trees/01-tree-diameter.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>、<code>pii</code>。

## 调用方式 {#note-0}

<div><code class="sample">auto [len, u, v] = tree_diameter(g);</code></div>

## 注意事项 {#note-1}

<div class="notes">g 是非空连通树，路径长度要能放进返回值类型。边权必须非负，负权树用树形 DP。</div>

## 思路 {#note-2}

<div class="notes">求树的直径（最远点对的距离）和两个端点。
做法：从任一点 DFS 到最远点 u，再从 u DFS 到最远点 v。
无权、带权（边权非负）各一个版本；邻接表 1-indexed。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>tree</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/02-trees/01-tree-diameter.hpp" download>下载原始源码</a>
