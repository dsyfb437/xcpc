# KMP

<p>复杂度 O(n + m)　·　字符串下标 0-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="kmp"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "10-strings/01-matching/01-kmp.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。

## 调用示例 {#note-0}

<div><code class="sample">vector&lt;int&gt; pi = prefix_function(p);
vector&lt;int&gt; pos = kmp_match(text, p);  // p 出现的所有起点</code></div>

## 注意事项 {#note-1}

<div class="notes">按字节比较；kmp_match 遇到空模式时返回空数组。

pi[i] 是 s[0..i] 最长的相等真前后缀长度，pi[0] = 0。
match 返回 pattern 在 text 中所有出现的起始下标。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>strings</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/10-strings/01-matching/01-kmp.hpp" download>下载原始源码</a>
