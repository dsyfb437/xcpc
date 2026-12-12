# DP 套 DP（按 LCS 长度计数）

<p>复杂度 O((m + 1) × (sigma + 1) × 2^n)，空间 O(2^n)　·　返回数组按 LCS 长度 0 到 n</p>

## 模板代码 {#implementation}

<div class="tools" data-key="dp-of-dp"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "09-dynamic-programming/03-special/04-dp-of-dp.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div class="notes">lcs_length_counts(pattern,alphabet,m,mod) 数每种 LCS 长度下的长度 m 字符串。</div>

## 注意事项 {#note-1}

<div class="notes">pattern 长度 n 至多 20。alphabet 的字符互异，sigma 是字符数，mod 为正 int。</div>

## 思路 {#note-2}

<div class="notes">LCS 一行相邻项只差 0 或 1，用位集记差分。外层按生成字符串长度做 DP，追加字符后用位运算更新整行。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>compatgraph</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/09-dynamic-programming/03-special/04-dp-of-dp.hpp" download>下载原始源码</a>
