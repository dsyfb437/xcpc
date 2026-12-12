# 后缀树（由 SA 和 LCP 建树）

<p>复杂度 预处理 O(n log n)，匹配 O(m)，输出 O(出现次数)　·　根编号 0，后缀起点 0-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="suffix-tree"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "10-strings/02-suffix/06-suffix-tree.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。

## 调用方式 {#note-0}

<div><code class="sample">SuffixTree tree(text);
bool found = tree.contains(pattern);
auto positions = tree.occurrences(pattern);</code></div>

## 注意事项 {#note-1}

<div class="notes">按字节处理，树内加最小哨兵，结果未按文本位置排序。空模式匹配 0 到 n。</div>

## 思路 {#note-2}

<div class="notes">先倍增建 SA，再用相邻 LCP 和栈补分叉点。每条边只保存原串上的起点和深度差。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/10-strings/02-suffix/06-suffix-tree.hpp" download>下载原始源码</a>
