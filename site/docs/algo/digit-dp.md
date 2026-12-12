# 数位 DP（无重复数字计数）

<p>复杂度 O(D × 2^10 × 10)　·　统计闭区间 [0,n]</p>

## 模板代码 {#implementation}

<div class="tools" data-key="digit-dp"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "09-dynamic-programming/01-basic/03-digit-dp.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ull</code>。

## 调用方式 {#note-0}

<div class="notes">count_distinct_digits(n) 返回十进制各位互异的整数个数，包含 0。</div>

## 注意事项 {#note-1}

<div class="notes">n 为无符号 64 位整数。改成别的题时替换 mask 和转移条件。</div>

## 思路 {#note-2}

<div class="notes">从最高位往下填，记录已用数字和是否贴着上界。前导零不占用数字 0，只记忆化非贴边状态。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>dp</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/09-dynamic-programming/01-basic/03-digit-dp.hpp" download>下载原始源码</a>
