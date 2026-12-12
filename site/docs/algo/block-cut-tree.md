# 圆方树

<p>复杂度 O(n + m)　·　圆点 0 到 n - 1，之后是方点</p>

## 模板代码 {#implementation}

<div class="tools" data-key="block-cut-tree"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "03-graphs/03-connectivity/07-block-cut-tree.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。

## 调用方式 {#note-0}

<div class="notes">block_cut_tree(n, edges) 返回圆方森林的邻接表。只看原图两点间路径时，可在森林上继续做树上查询。</div>

## 注意事项 {#note-1}

<div class="notes">无向图，允许重边，不含自环。孤立圆点保持孤立，原图不连通时结果是森林。</div>

## 思路 {#note-2}

<div class="notes">每找到一个点双就建一个方点，把它连到这个点双的所有原图点。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/03-graphs/03-connectivity/07-block-cut-tree.hpp" download>下载原始源码</a>
