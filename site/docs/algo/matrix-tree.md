# 矩阵树定理（无向图）

<p>复杂度 O(n^3 + n log mod)　·　点 0-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="matrix-tree"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "03-graphs/05-others/03-matrix-tree.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div class="notes">count_spanning_trees(n, edges, mod) 返回生成树数模 mod。</div>

## 注意事项 {#note-1}

<div class="notes">mod 是 int 范围的素数，重边逐条传入，自环忽略。单点图答案为 1。</div>

## 思路 {#note-2}

<div class="notes">对每条边给拉普拉斯矩阵的两端对角线加一，两个非对角项减一。删同一行列后求行列式。</div>

<a class="raw" href="../../snippets/03-graphs/05-others/03-matrix-tree.hpp" download>下载原始源码</a>
