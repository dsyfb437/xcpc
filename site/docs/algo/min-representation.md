# 最小表示法（最小循环移位）

<p>复杂度 O(n)，额外空间 O(1)　·　返回原串起点 0-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="min-representation"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "10-strings/03-trie-hash/02-min-representation.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。

## 调用方式 {#note-0}

<div class="notes">minimum_rotation(s) 返回字典序最小的循环移位起点。</div>

## 注意事项 {#note-1}

<div class="notes">按无符号字节比较，多个最优起点取最小，空串返回 0。</div>

## 思路 {#note-2}

<div class="notes">比较两条循环移位，第一次失配后，较大的一侧能跳过整段已经相同的前缀。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>strings</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/10-strings/03-trie-hash/02-min-representation.hpp" download>下载原始源码</a>
