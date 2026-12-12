# 空间优化（0/1 背包只留一行）

<p>复杂度 O(nW) 时间，O(W) 空间　·　dp[w] 表示容量至多 w 时的最大价值</p>

## 模板代码 {#implementation}

<div class="tools" data-key="space-optimization"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "13-optimization/04-space-optimization.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div><code class="sample">auto dp = knapsack_one_row(items, capacity);
long long best = dp[capacity];
items 每项为 {重量, 价值}。</code></div>

## 注意事项 {#note-1}

<div class="notes">重量和容量非负，价值可以为负。需要恢复选了哪些物品时要另外记录。</div>

## 思路 {#note-2}

<div class="notes">每件物品处理一轮，容量从大到小更新。这样读到的 dp[w-weight] 还是处理这件物品之前的值。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/13-optimization/04-space-optimization.hpp" download>下载原始源码</a>
