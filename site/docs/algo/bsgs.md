# 扩展 BSGS（离散对数）

<p>复杂度 期望 O(sqrt(m) + log m)　·　指数从 0 起</p>

## 模板代码 {#implementation}

<div class="tools" data-key="bsgs"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">题库通过</span></div>

~~~~cpp
--8<-- "05-number-theory/03-congruence/02-bsgs.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div class="notes">discrete_log(a, b, m) 求 a^x = b mod m 的最小非负 x，无解返回 -1。</div>

## 注意事项 {#note-1}

<div class="notes">m 是正 int，a、b 可以为负。约定 0^0 = 1。</div>

## 思路 {#note-2}

<div class="notes">先用 gcd 逐层约掉公因子。互质以后把指数分成大步和小步，查表找第一次相遇。</div>

## 验证记录 {#results}

Library Checker 的 <code>discrete_logarithm_mod</code> 通过全部 20 组数据。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/05-number-theory/03-congruence/02-bsgs.hpp" download>下载原始源码</a>
