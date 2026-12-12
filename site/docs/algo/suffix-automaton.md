# 后缀自动机（SAM）

<p>复杂度 固定字母表建树 O(n)，单次查串 O(m)　·　状态 0 为初态</p>

## 模板代码 {#implementation}

<div class="tools" data-key="suffix-automaton"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">题库通过</span></div>

~~~~cpp
--8<-- "10-strings/02-suffix/02-suffix-automaton.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div><code class="sample">SuffixAutomaton sam;
for (char c : text) sam.append(c);
long long kinds = sam.distinct();
sam.prepare_occurrences();
long long hits = sam.occurrences(pattern);</code></div>

## 注意事项 {#note-1}

<div class="notes">字符为小写字母。先追加完再 prepare_occurrences()，继续追加后需重算出现次数。</div>

## 思路 {#note-2}

<div class="notes">每追加一字符，沿后缀链接补转移。若旧状态最长长度不合适，就克隆状态来分开 endpos 等价类。</div>

## 验证记录 {#results}

Library Checker 的 <code>number_of_substrings</code> 通过全部 24 组数据。

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>strings</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/10-strings/02-suffix/02-suffix-automaton.hpp" download>下载原始源码</a>
