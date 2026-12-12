# 矩阵快速幂

<p>复杂度 O(n^3 log k)　·　vector 0-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="matrix-pow"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "05-number-theory/06-linear-algebra/01-matrix-pow.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用示例 {#note-0}

<div><code class="sample">Matrix a(n, vector&lt;ll&gt;(n));
Matrix r = mat_pow(a, k, p);</code></div>

## 注意事项 {#note-1}

<div class="notes">两个矩阵须为同阶方阵，k 非负、p 为正。元素可为负，乘法用 __int128。

方阵乘法取模，求 A^k mod p。n 一般不超过 100，k 可以到 1e18。</div>

<a class="raw" href="../../snippets/05-number-theory/06-linear-algebra/01-matrix-pow.hpp" download>下载原始源码</a>
