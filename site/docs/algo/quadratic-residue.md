# 二次剩余（Tonelli–Shanks）

<p>复杂度 O(log p + s^2) 次模乘，另计找非剩余　·　余数 0 到 p - 1</p>

## 模板代码 {#implementation}

<div class="tools" data-key="quadratic-residue"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">题库通过</span></div>

~~~~cpp
--8<-- "05-number-theory/03-congruence/04-quadratic-residue.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div class="notes">sqrt_mod_prime(a, p) 返回最小平方根，无解返回 -1。另一个根是 p - root。</div>

## 注意事项 {#note-1}

<div class="notes">p 必须为素数。a 可为负，根为 0 时只有一个根。</div>

## 思路 {#note-2}

<div class="notes">先用 Euler 判别。将 p - 1 拆成奇数乘 2^s，不断缩短待消去的 2 幂阶。</div>

## 验证记录 {#results}

Library Checker 的 <code>sqrt_mod</code> 通过全部 13 组数据。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/05-number-theory/03-congruence/04-quadratic-residue.hpp" download>下载原始源码</a>
