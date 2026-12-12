# 块状数组（区间加、计数）

<p>复杂度 修改 O(sqrt(n) log n)，查询 O(sqrt(n) log n)　·　数组 0-based，区间 [l,r)</p>

## 模板代码 {#implementation}

<div class="tools" data-key="block-array"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "08-data-structures/01-basic/10-block-array.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div><code class="sample">SortedBlocks a(values); a.add(l,r,d); a.count_le(l,r,x) 统计不大于 x 的个数。</code></div>

## 注意事项 {#note-1}

<div class="notes">区间端点合法，允许空区间。元素、标记和真实值须放进 long long。</div>

## 思路 {#note-2}

<div class="notes">每块留一份排序后的副本。整块加用标记，边角改完重新排序。查整块时二分。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/08-data-structures/01-basic/10-block-array.hpp" download>下载原始源码</a>
