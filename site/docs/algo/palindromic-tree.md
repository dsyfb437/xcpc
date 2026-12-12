# 回文自动机（PAM）

<p>复杂度 固定字母表建树 O(n)，汇总 O(n)　·　节点 0、1 为奇根和偶根</p>

## 模板代码 {#implementation}

<div class="tools" data-key="palindromic-tree"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "10-strings/02-suffix/03-palindromic-tree.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div><code class="sample">PalindromicTree pam;
for (char c : text) pam.append(c);
auto count = pam.occurrences();  // count[v] 是节点 v 的出现次数</code></div>

## 注意事项 {#note-1}

<div class="notes">字符为小写字母。nodes[u].end 是首次出现的右端点，length 是长度，两个根不计入答案。</div>

## 思路 {#note-2}

<div class="notes">追加字符时沿 fail 找可扩展的最长回文后缀。每个非根节点代表一个不同回文，出现次数沿 fail 汇总。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>morestring</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/10-strings/02-suffix/03-palindromic-tree.hpp" download>下载原始源码</a>
