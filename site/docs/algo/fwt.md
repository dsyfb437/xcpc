# 快速沃尔什变换（AND / OR / XOR）

<p>复杂度 O(n log n)　·　数组下标为位集</p>

## 模板代码 {#implementation}

<div class="tools" data-key="fwt"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "07-polynomials/01-transform/03-fwt.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。

## 调用方式 {#note-0}

<div class="notes">bitwise_convolution(a,b,FwtOp::xor_op)，另外有 and_op 和 or_op。</div>

## 注意事项 {#note-1}

<div class="notes">数组同长且长度为 2 的幂，系数先归约到 [0,998244353)。</div>

## 思路 {#note-2}

<div class="notes">逐位做蝶形变换，把按位运算卷积变成对应位置的乘积。逆变换逐层还原。</div>

<a class="raw" href="../../snippets/07-polynomials/01-transform/03-fwt.hpp" download>下载原始源码</a>
