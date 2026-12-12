# 全局平衡二叉树（静态树链求和）

<p>复杂度 预处理 O(n log n)，单次 O(log n)　·　原树点 1-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="global-bst"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "08-data-structures/03-balanced-tree/07-global-bst.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div><code class="sample">GlobalBalancedTree t(g,values,root); t.set(u,x); t.path_sum(u,v)。</code></div>

## 注意事项 {#note-1}

<div class="notes">树的拓扑固定，values[0] 留空。值用 long long，路径和用 __int128。</div>

## 思路 {#note-2}

<div class="notes">按子树大小做重链剖分。每条链用带权中位数建二叉树，点权重为 1 加所有轻子树大小，跨链查询的代价可望远镜相消。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/08-data-structures/03-balanced-tree/07-global-bst.hpp" download>下载原始源码</a>
