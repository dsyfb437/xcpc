# Main–Lorentz 相邻重复枚举

<p>复杂度 O(n log n)，另计展开结果　·　起点 0-based，压缩范围含两端</p>

## 模板代码 {#implementation}

<div class="tools" data-key="main-lorentz"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "10-strings/02-suffix/08-main-lorentz.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。

## 调用方式 {#note-0}

<div><code class="sample">auto groups = tandem_repetitions(s);
每组 {first, last, period} 表示：first 到 last 的每个起点，
都有两个紧挨着的、长度为 period 的相同子串。</code></div>

## 注意事项 {#note-1}

<div class="notes">枚举的是两份相邻相同子串，period 不一定最小。压缩表示中每个 (start,period) 只出现一次。</div>

## 思路 {#note-2}

<div class="notes">分治枚举跨中点的平方串。按两份的分界点在左还是在右分组，用四个 Z 表求可向两侧匹配的长度。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/10-strings/02-suffix/08-main-lorentz.hpp" download>下载原始源码</a>
