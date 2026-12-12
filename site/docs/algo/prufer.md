# Prüfer 序列

<p>复杂度 O(n log n)　·　点 0-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="prufer"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "03-graphs/05-others/02-prufer.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。

## 调用方式 {#note-0}

<div class="notes">prufer_encode(g) 生成序列，prufer_decode(code) 返回边表。</div>

## 注意事项 {#note-1}

<div class="notes">编码输入为至少两个点的无向树，解码的点数是序列长度加二。</div>

## 思路 {#note-2}

<div class="notes">编码时反复删编号最小的叶子并记下它的邻点。解码时用出现次数恢复剩余度数。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/03-graphs/05-others/02-prufer.hpp" download>下载原始源码</a>
