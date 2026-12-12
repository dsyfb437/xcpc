# ST 表（区间最值）

<p>复杂度 预处理 O(n log n)，查询 O(1)　·　数组 0-based，区间 [l, r)</p>

## 模板代码 {#implementation}

<div class="tools" data-key="sparse-table"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">题库通过</span></div>

~~~~cpp
--8<-- "08-data-structures/01-basic/04-sparse-table.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。

## 调用示例 {#note-0}

<div><code class="sample">SparseTable&lt;ll&gt; st(a);   // a 是 0-indexed 数组
ll mn = st.query(l, r);  // min(a[l..r-1])</code></div>

## 调用方式 {#note-1}

<div><code class="sample">SparseTable&lt;ll&gt; st(a); st.query(l,r) 求最小值。
求最大值用 SparseTable&lt;ll,greater&lt;ll&gt;&gt;。</code></div>

## 注意事项 {#note-2}

<div class="notes">查询区间必须非空。Cmp 是比较器；查 gcd 需要把 better 改成 gcd。</div>

## 思路 {#note-3}

<div class="notes">预处理长度为 2 的幂的区间最值，查询时用两段覆盖区间。</div>

## 验证记录 {#results}

Library Checker 的 <code>staticrmq</code> 通过全部 27 组数据。

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>ds</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/08-data-structures/01-basic/04-sparse-table.hpp" download>下载原始源码</a>
