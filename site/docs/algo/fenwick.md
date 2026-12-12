# 树状数组

<p>复杂度 O(log n)　·　下标 1-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="fenwick"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">题库通过</span></div>

~~~~cpp
--8<-- "08-data-structures/01-basic/02-fenwick.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用示例 {#note-0}

<div><code class="sample">Fenwick bit(n);
bit.add(i, x);           // a[i] += x
ll s = bit.range(l, r);  // a[l] + ... + a[r]</code></div>

## 使用提示 {#note-1}

<div class="notes tip">add 的下标必须 ≥ 1。kth 用于非负频次，k 在 1..sum(n) 内。</div>

## 说明 {#note-2}

<div class="notes">单点加、前缀和、区间和，以及树上二分第 k 小。
kth(k) 要求所有元素非负，且 1 &lt;= k &lt;= sum(n)。
元素、维护的区间和及计算中间值都要放进 long long。</div>

## 验证记录 {#results}

Library Checker 的 <code>point_add_range_sum</code> 通过全部 21 组数据。

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>ds</code>、<code>path</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/08-data-structures/01-basic/02-fenwick.hpp" download>下载原始源码</a>
