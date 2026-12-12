# 最小树形图（朱刘算法）

<p>复杂度 O(nm)　·　点 0-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="directed-mst"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "03-graphs/02-spanning-tree/02-directed-mst.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div class="notes">directed_mst(n, root, edges) 返回最小总权值，每条边为 {u, v, w}。</div>

## 注意事项 {#note-1}

<div class="notes">有点不能从根到达时返回 nullopt。允许负边，缩点后的权值和总和需放进 long long。</div>

## 思路 {#note-2}

<div class="notes">每个非根点选最便宜的入边。有环时把环缩成一个点，入边扣掉原终点已选入边的代价。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/03-graphs/02-spanning-tree/02-directed-mst.hpp" download>下载原始源码</a>
