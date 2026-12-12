# 可持久化线段树（区间和与第 k 小）

<p>复杂度 单次 O(log n)　·　值域 [0,n)，根 0 表示全零</p>

## 模板代码 {#implementation}

<div class="tools" data-key="persistent-segtree"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">题库通过</span></div>

~~~~cpp
--8<-- "08-data-structures/04-persistent/01-persistent-segtree.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div><code class="sample">PersistentSegTree t(n); int r=t.add(old,pos,delta); t.sum(r,l,rgt); t.kth(newer,older,k)。</code></div>

## 使用提示 {#note-1}

<div class="notes tip">离散化返回 1-based 名次，插入主席树时减 1。原数组区间 [l,r] 的第 k 小用 t.kth(root[r],root[l-1],k)，返回值域下标。</div>

## 注意事项 {#note-2}

<div class="notes">n 为正，sum 的区间半开。kth 要求逐点版本差非负，k 从 1 起且不超过差分总数。
每个版本的节点和、sum 查询的中间和须放进 long long。</div>

## 思路 {#note-3}

<div class="notes">点修改只复制根到叶的一条路径。两版本计数相减后，按左子树的计数找第 k 小。</div>

## 验证记录 {#results}

Library Checker 的 <code>range_kth_smallest</code> 通过全部 24 组数据。

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>advanced</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/08-data-structures/04-persistent/01-persistent-segtree.hpp" download>下载原始源码</a>
