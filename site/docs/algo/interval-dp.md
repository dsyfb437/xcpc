# 区间 DP（石子合并）

<p>复杂度 O(n^3)，空间 O(n^2)　·　区间 [l,r)</p>

## 模板代码 {#implementation}

<div class="tools" data-key="interval-dp"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "09-dynamic-programming/01-basic/05-interval-dp.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div class="notes">stone_merge_cost(a) 返回线性石子合并的最小代价。</div>

## 注意事项 {#note-1}

<div class="notes">只能合并相邻两堆。重量可为负，区间和与总成本用 __int128。</div>

## 思路 {#note-2}

<div class="notes">枚举最后一次合并的分割点。两边先各自合并，再加整个区间的重量。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/09-dynamic-programming/01-basic/05-interval-dp.hpp" download>下载原始源码</a>
