# 递归与分治（最大子段和）

<p>复杂度 O(n log n)　·　区间 [l, r)，0-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="divide-conquer"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "01-basics/09-divide-conquer.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div><code class="sample">auto ans = max_subarray_dc(a, 0, a.size()); 返回非空子段的最大和。</code></div>

## 注意事项 {#note-1}

<div class="notes">要求 l &lt; r。全是负数时也要选一个数，所有子段和需放进 long long。</div>

## 思路 {#note-2}

<div class="notes">答案要么全在一侧，要么由左半的后缀和右半的前缀拼成。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/01-basics/09-divide-conquer.hpp" download>下载原始源码</a>
