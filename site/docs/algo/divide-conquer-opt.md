# 分治优化（分段 DP）

<p>复杂度 O(k n log n)，假设 cost O(1)　·　位置 0 到 n，段为 [l,r)</p>

## 模板代码 {#implementation}

<div class="tools" data-key="divide-conquer-opt"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "09-dynamic-programming/02-optimization/02-divide-conquer-opt.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。

## 调用方式 {#note-0}

<div class="notes">divide_conquer_partition(n,k,cost) 把 n 项分成 k 个非空连续段，最小化 cost(l,r) 之和。</div>

## 注意事项 {#note-1}

<div class="notes">cost 返回 long long。每层取最小最优分点时必须随 r 单调不减。段数非法返回 nullopt。</div>

## 思路 {#note-2}

<div class="notes">固定一层，先求中间位置的最佳分点。最优分点单调时，左右半边只需各搜一半候选范围。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/09-dynamic-programming/02-optimization/02-divide-conquer-opt.hpp" download>下载原始源码</a>
