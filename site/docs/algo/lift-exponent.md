# 升幂引理（LTE）

<p>复杂度 O(log_p max(a, b, n))　·　正整数 a、b、n</p>

## 模板代码 {#implementation}

<div class="tools" data-key="lift-exponent"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "05-number-theory/01-basic/11-lift-exponent.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ull</code>。

## 调用方式 {#note-0}

<div class="notes">lte_difference(a, b, n, p) 返回 a^n - b^n 的 p 进赋值。</div>

## 注意事项 {#note-1}

<div class="notes">p 为素数，a != b，p 整除 a - b 且不整除 a、b。调用方保证 p 为素数，其余条件不成立时返回 nullopt。</div>

## 思路 {#note-2}

<div class="notes">奇素数 p 下把 v_p(a^n - b^n) 拆成 v_p(a - b) + v_p(n)。p = 2 且 n 偶数时还要加 v_2(a + b) - 1。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>compat</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/05-number-theory/01-basic/11-lift-exponent.hpp" download>下载原始源码</a>
