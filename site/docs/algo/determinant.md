# 行列式（模素数）

<p>复杂度 O(n^3 + n log mod)　·　矩阵 0-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="determinant"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "05-number-theory/06-linear-algebra/05-determinant.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div class="notes">determinant_mod(a, mod) 返回行列式模 mod，a 可以有负元素。</div>

## 注意事项 {#note-1}

<div class="notes">a 是方阵，mod 是正 int 范围的素数。空矩阵的行列式为 1。</div>

## 思路 {#note-2}

<div class="notes">高斯消元变成上三角，行列式等于对角线乘积。每交换两行就变号。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/05-number-theory/06-linear-algebra/05-determinant.hpp" download>下载原始源码</a>
