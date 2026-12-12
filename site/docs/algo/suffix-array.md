# 后缀数组（倍增）和 LCP

<p>复杂度 建 SA O(n log n)，LCP O(n)　·　后缀起点和排名 0-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="suffix-array"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">题库通过</span></div>

~~~~cpp
--8<-- "10-strings/02-suffix/01-suffix-array.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。

## 调用方式 {#note-0}

<div><code class="sample">auto sa = suffix_array(s);
auto lcp = lcp_array(s, sa);
lcp[i] 是 sa[i-1] 和 sa[i] 的公共前缀长度，lcp[0] 为 0。</code></div>

## 注意事项 {#note-1}

<div class="notes">按无符号字节排序，sa 不含空后缀，lcp[0] 为 0。</div>

## 思路 {#note-2}

<div class="notes">在末尾加最小哨兵。每轮按两个长度减半的排名做计数排序，再重新编号。LCP 用 Kasai 扫描。</div>

## 验证记录 {#results}

Library Checker 的 <code>suffixarray</code> 通过全部 50 组数据。

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>strings</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/10-strings/02-suffix/01-suffix-array.hpp" download>下载原始源码</a>
