# 0/1 背包与完全背包

<p>复杂度 O(nV)，空间 O(V)　·　容量 0 到 V</p>

## 模板代码 {#implementation}

<div class="tools" data-key="knapsack"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "09-dynamic-programming/01-basic/07-knapsack.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div class="notes">knapsack_01(items,V) 或 knapsack_unbounded(items,V)，物品为 {重量,价值}。</div>

## 注意事项 {#note-1}

<div class="notes">重量为正整数，允许空集与负价值。每个最优值及转移和需放进 long long。</div>

## 思路 {#note-2}

<div class="notes">一维 dp 记不超过当前容量的最大价值。0/1 背包倒序扫容量，完全背包正序扫。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>dp</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/09-dynamic-programming/01-basic/07-knapsack.hpp" download>下载原始源码</a>
