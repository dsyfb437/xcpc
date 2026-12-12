# 懒标记线段树（区间乘、加、赋值、求和）

<p>复杂度 建树 O(n)，操作 O(log n)　·　数组 1-based，闭区间 [l,r]</p>

## 模板代码 {#implementation}

<div class="tools" data-key="affine"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">题库通过</span></div>

~~~~cpp
--8<-- "08-data-structures/02-segment-tree/09-affine.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div><code class="sample">AffineSeg seg(a, 998244353); // a[0] 占位
seg.apply(l,r,k,b); // x ← kx + b
seg.apply(l,r,0,v); // 赋值 v
seg.apply(l,r,1,d); // 加 d
ll ans = seg.sum(l,r);</code></div>

## 使用提示 {#note-1}

<div class="notes tip">区间加用 apply(l,r,1,d)，区间乘用 apply(l,r,k,0)，区间赋值用 apply(l,r,0,v)。所有运算取模。</div>

## 注意事项 {#note-2}

<div class="notes">模数 2..2^31-1，可以是合数。新标记在旧标记之后执行。空区间直接跳过。</div>

## 验证记录 {#results}

Library Checker 的 <code>range_affine_range_sum</code> 通过全部 19 组数据。

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>ds</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/08-data-structures/02-segment-tree/09-affine.hpp" download>下载原始源码</a>
