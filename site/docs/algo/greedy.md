# 贪心（区间调度）

<p>复杂度 O(n log n)　·　区间 [l, r)</p>

## 模板代码 {#implementation}

<div class="tools" data-key="greedy"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "01-basics/10-greedy.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。

## 调用方式 {#note-0}

<div><code class="sample">auto chosen = schedule_intervals(intervals); 返回最多能选的一组区间。</code></div>

## 注意事项 {#note-1}

<div class="notes">区间满足 l &lt; r，端点相接可以同时选。每个区间收益相同。</div>

## 思路 {#note-2}

<div class="notes">每次选结束最早的可选区间。换成它只会给后面的区间留下更多位置。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/01-basics/10-greedy.hpp" download>下载原始源码</a>
