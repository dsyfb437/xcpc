# 树分块（王室联邦）

<p>复杂度 O(n)　·　点和块 1-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="tree-decomposition"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "02-trees/13-tree-decomposition.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。

## 调用方式 {#note-0}

<div><code class="sample">auto [block, capital] = tree_blocks(g, B, root); capital[block[u]] 是 u 所在块的代表。</code></div>

## 注意事项 {#note-1}

<div class="notes">B 至少为 1，g 是非空树。代表可以不在本块，块内点到代表的路径在本块与代表内。</div>

## 思路 {#note-2}

<div class="notes">DFS 中暂存没分组的点。一个点收够 B 个待分点就取成一块，以这个点为块的代表。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/02-trees/13-tree-decomposition.hpp" download>下载原始源码</a>
