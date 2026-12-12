# 特征多项式（Hessenberg 消元）

<p>复杂度 O(n^3 + n log mod)　·　系数按低次到高次</p>

## 模板代码 {#implementation}

<div class="tools" data-key="characteristic-poly"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "05-number-theory/06-linear-algebra/06-characteristic-poly.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div class="notes">characteristic_polynomial(a, mod) 返回 det(xI-A) 的系数，a 可含负数。</div>

## 注意事项 {#note-1}

<div class="notes">a 是方阵，mod 是 int 范围的素数。空矩阵返回 {1}。</div>

## 思路 {#note-2}

<div class="notes">用相似变换消掉次对角线下方的元素。此时 det(xI-A) 可以按末列展开递推。</div>

<a class="raw" href="../../snippets/05-number-theory/06-linear-algebra/06-characteristic-poly.hpp" download>下载原始源码</a>
