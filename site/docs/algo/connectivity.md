# 无向图点连通度与边连通度

<p>复杂度 边割跑 O(n) 次最大流，点割跑 O(n^2) 次　·　点 0-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="connectivity"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "03-graphs/03-connectivity/10-connectivity.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。

## 调用方式 {#note-0}

<div><code class="sample">auto [vertex, edge] = graph_connectivity(n, edges); 返回两种全局连通度。</code></div>

## 注意事项 {#note-1}

<div class="notes">简单无向图，适合小图。完全图的点连通度是 n - 1。不连通图两种连通度都是 0。</div>

## 思路 {#note-2}

<div class="notes">边割固定一个源点枚举汇点。点割枚举不相邻端点，拆点后给每个中间点容量 1。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/03-graphs/03-connectivity/10-connectivity.hpp" download>下载原始源码</a>
