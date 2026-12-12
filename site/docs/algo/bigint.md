# 大整数（非负）

<p>复杂度 加减、除以小整数 O(n)，乘法 O(nm)，n、m 为块数　·　每块 9 位十进制，低位在前</p>

## 模板代码 {#implementation}

<div class="tools" data-key="bigint"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "14-misc/05-others/01-bigint.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>、<code>ull</code>。

## 调用方式 {#note-0}

<div><code class="sample">BigInt a(&quot;12345678901234567890&quot;), b(123);
string product = (a * b).str();
auto [quotient, remainder] = a.divmod(97);</code></div>

## 注意事项 {#note-1}

<div class="notes">字符串只传非负十进制数字。减法要求左边不小于右边，除数必须为正。</div>

## 思路 {#note-2}

<div class="notes">按 10^9 存块，进位和借位跟竖式一样。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>compat</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/14-misc/05-others/01-bigint.hpp" download>下载原始源码</a>
