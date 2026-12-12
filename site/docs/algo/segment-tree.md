# 线段树（区间加、区间和）

<p>复杂度 build O(n)，单次 O(log n)　·　下标 1-based，闭区间 [l,r]</p>

## 模板代码 {#implementation}

<div class="tools" data-key="segment-tree"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "08-data-structures/02-segment-tree/01-segment-tree.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用示例 {#note-0}

<div><code class="sample">SegTree seg(n);
seg.build(a);            // a[1..n]
seg.add_range(l, r, v);
ll s = seg.query(l, r);</code></div>

## 调用方式 {#note-1}

<div><code class="sample">SegTree seg(n); seg.build(a); 建树用 a[1..n]。
seg.add_range(l,r,v) 区间加，seg.query(l,r) 查区间和。</code></div>

## 注意事项 {#note-2}

<div class="notes">支持 n=0；l&gt;r 时修改无效、查询返回 0。
节点和、加法标记及查询中间和须放进 long long。</div>

## 思路 {#note-3}

<div class="notes">节点存区间和与加法标记，访问子区间时再下传标记。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>ds</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/08-data-structures/02-segment-tree/01-segment-tree.hpp" download>下载原始源码</a>
