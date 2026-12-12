# 回滚莫队（相同值最远距离）

<p>复杂度 排序 O(n log n + q log q)，移动 O((n+q)√n)　·　区间 [l,r)，0-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="rollback-mo"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "14-misc/03-mo/04-rollback-mo.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div><code class="sample">auto ans = rollback_mo_max_equal_gap(a, queries);
ans[i] 是第 i 个区间内相同值的最大下标差，找不到一对就返回 0。</code></div>

## 注意事项 {#note-1}

<div class="notes">完全落在一个块里的查询直接枚举。临时加入只改窗口的状态，别把最优值留给下一次。</div>

## 思路 {#note-2}

<div class="notes">左端点同块的查询按右端点递增。右边只加不删，左边临时加到位，答完恢复。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/14-misc/03-mo/04-rollback-mo.hpp" download>下载原始源码</a>
