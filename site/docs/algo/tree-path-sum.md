# 树剖 + 线段树（路径、子树加与求和）

<p>复杂度 建树 O(n)，路径 O(log² n)，子树 O(log n)　·　点和初始权值 1-based，含端点</p>

## 模板代码 {#implementation}

<div class="tools" data-key="tree-path-sum"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">题库通过</span></div>

~~~~cpp
--8<-- "02-trees/17-tree-path-sum.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div><code class="sample">TreePath t(g, a, 1); // 无向树，a[0] 占位
t.add_path(u,v,d); ll s = t.sum_path(u,v);
t.add_subtree(u,d); ll z = t.sum_subtree(u);</code></div>

## 使用提示 {#note-1}

<div class="notes tip">自带 HLD 和 SegTree，无需重复粘贴。路径和与子树和共用同一棵树。</div>

## 注意事项 {#note-2}

<div class="notes">已内置 HLD 和 SegTree，内部自动转换下标。g 须在使用期间有效。点权题，路径包含 LCA。</div>

## 验证记录 {#results}

Library Checker 的 <code>vertex_add_path_sum</code> 通过全部 19 组数据。

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>tree</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/02-trees/17-tree-path-sum.hpp" download>下载原始源码</a>
