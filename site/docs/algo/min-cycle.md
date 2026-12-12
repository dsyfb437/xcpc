# 无向图最小环

<p>复杂度 O(n^3)　·　点 0-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="min-cycle"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "03-graphs/03-connectivity/06-min-cycle.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div class="notes">minimum_cycle(w) 返回最小环长度，w 是邻接矩阵，无边填 MIN_CYCLE_INF。无环返回 -1。</div>

## 注意事项 {#note-1}

<div class="notes">非负权简单无向图，只考虑至少三条边的环。有限环长须小于 MIN_CYCLE_INF。</div>

## 思路 {#note-2}

<div class="notes">Floyd 枚举环中编号最大的点 k。放开 k 之前，用 i 到 j 的最短路和 i、j 各自到 k 的边拼环。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/03-graphs/03-connectivity/06-min-cycle.hpp" download>下载原始源码</a>
