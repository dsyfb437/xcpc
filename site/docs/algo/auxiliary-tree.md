# 虚树

<p>复杂度 O(k log k + kT)，k 是关键点个数，T 是单次 LCA 的时间　·　点 1-based，tin 是 DFS 首次到达的顺序</p>

## 模板代码 {#implementation}

<div class="tools" data-key="auxiliary-tree"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "02-trees/09-auxiliary-tree.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。

## 调用方式 {#note-0}

<div><code class="sample">get_lca(u, v) 返回 u、v 的 LCA。
auto [root, edges] = virtual_tree(keys, tin, get_lca);
edges 中每条边是 {父亲, 儿子}，沿用原树点编号。</code></div>

## 使用提示 {#note-1}

<div class="notes tip">可配合 HLD，用 h.pos 代替 tin，第三个参数传 [&amp;](int u,int v){ return h.lca(u,v); }。</div>

## 注意事项 {#note-2}

<div class="notes">tin 和 get_lca 必须用同一个原树根。keys 可重复。
空集返回根 0 和空边集。要保留原树根时，把它也放进 keys。</div>

## 思路 {#note-3}

<div class="notes">按 DFS 序排序，补上相邻关键点的 LCA。
再按 DFS 序走一遍，用栈找到每个点最近的虚树祖先。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>moretrees</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/02-trees/09-auxiliary-tree.hpp" download>下载原始源码</a>
