# 泛型线段树（单点修改、区间查询、树上二分）

<p>复杂度 建树 O(n)，单次 O(log n)　·　下标 1-based，闭区间 [l,r]</p>

## 模板代码 {#implementation}

<div class="tools" data-key="generic-segtree"><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "08-data-structures/02-segment-tree/11-generic-segtree.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。

## 调用示例 {#note-0}

<div><code class="sample">using Info = pair&lt;int, int&gt;;
auto op = [](Info a, Info b) {
    return Info{min(a.first, b.first), max(a.second, b.second)};
};
GenericSegTree&lt;Info, decltype(op)&gt; tr(n, op, {INT_MAX, INT_MIN});
vector&lt;Info&gt; a(n + 1);
for (int j = 1; j &lt;= n; ++j) a[j] = {v[j], v[j]};
tr.build(a);
int i = tr.find_first(1, n, [&amp;](Info s) {
    return s.first &lt;= x &amp;&amp; x &lt;= s.second;
});
int ans = i == -1 ? -1 : max(1, i - 1);</code></div>

## 调用方式 {#note-1}

<div class="notes">GenericSegTree&lt;ll&gt; tr(n) 默认求和。tr.modify(i,v) 单点赋值，tr.query(l,r) 查询闭区间。自定义合并时传入满足结合律的运算及其单位元。空区间查询返回单位元。</div>

## 树上二分 {#note-2}

<div class="notes">find_first(l,r,pred) 找最小的 i 使 pred(query(l,i)) 成立，无解返回 -1。条件一旦成立，继续延长前缀也必须成立。区间和达到阈值的用法通常要求各项非负。上例为 CF 2300C，n 至少为 2。首次夹住 x 时，新加入的元素与前一个元素构成答案。若首项就等于 x，取第一对。</div>

<a class="raw" href="../../snippets/08-data-structures/02-segment-tree/11-generic-segtree.hpp" download>下载原始源码</a>
