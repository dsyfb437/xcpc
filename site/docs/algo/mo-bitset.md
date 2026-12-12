# 莫队配合 bitset（三个区间的多重集交集）

<p>复杂度 每批 b 问的端点移动 O(n√b + b)，另有排序及每问 O(ceil(MaxN / 字长)) 次字操作　·　区间 [l,r)，每问给三个区间</p>

## 模板代码 {#implementation}

<div class="tools" data-key="mo-bitset"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "14-misc/03-mo/07-mo-bitset.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div><code class="sample">auto removed = mo_three_range_deletions&lt;100000&gt;(a, queries);
每问给三个 {l,r}，返回删多少项才能让三个多重集相同。</code></div>

## 注意事项 {#note-1}

<div class="notes">MaxN 至少为数组长度。每批保留 batch_size 个答案 bitset，内存紧就调小批量。</div>

## 思路 {#note-2}

<div class="notes">给值 x 留一段连续的位。窗口中 x 有 c 个，就点亮这一段的前 c 位。三个窗口按位与，保留的位数就是交集大小。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/14-misc/03-mo/07-mo-bitset.hpp" download>下载原始源码</a>
