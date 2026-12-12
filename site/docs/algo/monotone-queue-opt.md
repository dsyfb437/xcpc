# 单调队列优化（多重背包）

<p>复杂度 O(nV)，空间 O(V)　·　容量 0 到 V</p>

## 模板代码 {#implementation}

<div class="tools" data-key="monotone-queue-opt"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "09-dynamic-programming/02-optimization/03-monotone-queue-opt.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div class="notes">bounded_knapsack(items,V) 返回总重不超过 V 的最大价值，物品为 {重量,价值,最多件数}。</div>

## 注意事项 {#note-1}

<div class="notes">重量为正，件数非负，允许空集和负价值。用 __int128 防止转移乘法溢出。</div>

## 思路 {#note-2}

<div class="notes">按容量对重量取模分组。沿同余组转移时，候选值减去已走步数的价值后，变成滑动窗口最大值。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/09-dynamic-programming/02-optimization/03-monotone-queue-opt.hpp" download>下载原始源码</a>
