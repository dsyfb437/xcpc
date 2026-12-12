# 图上随机游走（首次到达期望）

<p>复杂度 O(n^3 + m)　·　点 0-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="graph-random-walk"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "03-graphs/05-others/09-graph-random-walk.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ld</code>。

## 调用方式 {#note-0}

<div><code class="sample">auto e = expected_graph_walk(g, target); e[u] 是 u 首次到目标的期望步数。</code></div>

## 注意事项 {#note-1}

<div class="notes">无向无权图，每步等概率选一条邻边。无法到达目标时返回 -1。浮点实现适合小图。</div>

## 思路 {#note-2}

<div class="notes">目标点期望为 0。其他点满足 deg[u] E[u] - sum E[v] = deg[u]，列方程后做高斯消元。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/03-graphs/05-others/09-graph-random-walk.hpp" download>下载原始源码</a>
