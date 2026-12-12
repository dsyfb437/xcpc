# 树上莫队（路径不同值个数）

<p>复杂度 预处理 O(n log n)，排序 O(q log q)，移动 O((n+q)√n)　·　点从 0 编号，路径含两个端点</p>

## 模板代码 {#implementation}

<div class="tools" data-key="mo-on-tree"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "14-misc/03-mo/03-mo-on-tree.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div><code class="sample">auto ans = mo_tree_path_distinct(g, values, paths);
paths 每项是 {u,v}，询问 u 到 v 的路径。</code></div>

## 注意事项 {#note-1}

<div class="notes">g 是一棵无向树，根取 0。LCA 额外加的是它的值，窗口已有同值时不能再计数。</div>

## 思路 {#note-2}

<div class="notes">DFS 进出各记一次。区间内出现奇数次的点就在路径上。若两端都不是 LCA，需额外计入 LCA。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>compatds</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/14-misc/03-mo/03-mo-on-tree.hpp" download>下载原始源码</a>
