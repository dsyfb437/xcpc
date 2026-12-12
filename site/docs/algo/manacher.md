# Manacher

<p>复杂度 O(n)　·　字符串下标 0-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="manacher"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">题库通过</span></div>

~~~~cpp
--8<-- "10-strings/01-matching/03-manacher.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。

## 调用示例 {#note-0}

<div><code class="sample">auto [d1, d2] = manacher(s);
// 以 i 为中心的最长回文长度：奇数 2*d1[i]-1，偶数 2*d2[i]</code></div>

## 说明 {#note-1}

<div class="notes">d1[i]：以 i 为中心的最长奇回文半径（含中心），回文长度 2*d1[i]-1。
d2[i]：以 i-1、i 之间为中心的最长偶回文半径，回文长度 2*d2[i]。</div>

## 验证记录 {#results}

Library Checker 的 <code>enumerate_palindromes</code> 通过全部 24 组数据。

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>strings</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/10-strings/01-matching/03-manacher.hpp" download>下载原始源码</a>
