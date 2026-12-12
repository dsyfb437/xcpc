# 斯坦纳树

<p>复杂度 O(3^k n + 2^k (n + m) log(n + m))　·　点 0-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="steiner-tree"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "03-graphs/02-spanning-tree/04-steiner-tree.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div class="notes">steiner_tree(g, terminals) 返回最小权值，g[u] 存 {v, w}。连不起来返回 -1。</div>

## 注意事项 {#note-1}

<div class="notes">无向图，边权非负且小于 2^62，总答案也须小于 2^62。终端数 k &lt; 31 且很小，空间 O(2^k n)。</div>

## 思路 {#note-2}

<div class="notes">dp[mask][u] 表示连通这组终端和 u 的最小代价。先在 u 合并两组，再跑多源 Dijkstra。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/03-graphs/02-spanning-tree/04-steiner-tree.hpp" download>下载原始源码</a>
