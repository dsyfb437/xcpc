# 容斥原理（整除计数）

<p>复杂度 O(2^k log n)　·　统计 1 到 n</p>

## 模板代码 {#implementation}

<div class="tools" data-key="inclusion-exclusion"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "05-number-theory/04-combinatorics/04-inclusion-exclusion.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div class="notes">count_divisible(n, divisors) 返回至少被一个除数整除的整数个数。</div>

## 注意事项 {#note-1}

<div class="notes">n 非负，除数都为正。适合 k 很小的情况，容斥中间和用 __int128。</div>

## 思路 {#note-2}

<div class="notes">选中的除数要同时整除，交集大小是 n 除以它们的最小公倍数。奇数项加，偶数项减。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/05-number-theory/04-combinatorics/04-inclusion-exclusion.hpp" download>下载原始源码</a>
