# 双向 BFS

<p>复杂度 显式图最坏 O(n+m) 时间，O(n) 额外空间　·　顶点 0-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="search-bidirectional-bfs"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "14-misc/01-search/01-search-bidirectional-bfs.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。

## 调用方式 {#note-0}

<div><code class="sample">auto path = bidirectional_bfs(g, reverse_g, start, goal);
路径含起终点，不可达返回空数组。</code></div>

## 注意事项 {#note-1}

<div class="notes">边权都为 1。无向图时两个图都传 g。</div>

## 思路 {#note-2}

<div class="notes">从起点沿原图搜，从终点沿反图搜。每次完整扩展较小的一层，第一次碰到对侧访问过的点就能拼出最短路。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/14-misc/01-search/01-search-bidirectional-bfs.hpp" download>下载原始源码</a>
