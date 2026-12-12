# Top Tree（动态森林直径）

<p>复杂度 单次均摊 O(log^2 n)　·　原图点 1-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="top-tree"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "08-data-structures/05-dynamic-tree/03-top-tree.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div><code class="sample">DiameterTopTree t(n); t.link(u,v,w); t.cut(u,v); t.set_edge(u,v,w); t.diameter(u)。</code></div>

## 注意事项 {#note-1}

<div class="notes">边权非负，图必须是森林。用独立节点存边权，直径用 __int128。多重集维护虚儿子比直接的 Top Tree 多一层对数。</div>

## 思路 {#note-2}

<div class="notes">首选路径上的簇用 Splay 做 compress，虚儿子的簇用有序集合做 rake。每个簇记录路径长度、两端最远距离和直径。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/08-data-structures/05-dynamic-tree/03-top-tree.hpp" download>下载原始源码</a>
