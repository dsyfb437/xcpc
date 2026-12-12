# Z 函数（扩展 KMP）

<p>复杂度 O(n)　·　字符串下标 0-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="z-function"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">题库通过</span></div>

~~~~cpp
--8<-- "10-strings/01-matching/02-z-function.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。

## 调用示例 {#note-0}

<div><code class="sample">vector&lt;int&gt; z = z_function(s);</code></div>

## 注意事项 {#note-1}

<div class="notes">分隔符要在两个串中都没出现过；一般字节串需另选分隔符。</div>

## 说明 {#note-2}

<div class="notes">z[i] = lcp(s, s[i..])，这里约定 z[0] = n。
找 pattern 在 text 中的出现：拼 pattern + &#x27;#&#x27; + text 跑一遍即可。</div>

## 验证记录 {#results}

Library Checker 的 <code>zalgorithm</code> 通过全部 29 组数据。

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>strings</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/10-strings/01-matching/02-z-function.hpp" download>下载原始源码</a>
