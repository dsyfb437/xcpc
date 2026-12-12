# 记忆化搜索（网格最长递增路）

<p>复杂度 O(RC)　·　网格 0-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="memo"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "09-dynamic-programming/01-basic/08-memo.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。

## 调用方式 {#note-0}

<div class="notes">longest_increasing_grid_path(a) 返回最长路径的点数。</div>

## 注意事项 {#note-1}

<div class="notes">网格为矩形，空网格返回 0。</div>

## 思路 {#note-2}

<div class="notes">只走向更大的四邻格，用显式栈模拟记忆化搜索。每格的答案只算一次，之后直接查表。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/09-dynamic-programming/01-basic/08-memo.hpp" download>下载原始源码</a>
