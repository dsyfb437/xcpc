# Floyd 全源最短路

<p>复杂度 O(n^3)　·　矩阵 0-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="floyd"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "03-graphs/01-shortest/04-floyd.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div><code class="sample">floyd(d); 对角线先设为 0，重边取最小值，无边填 FLOYD_INF。</code></div>

## 注意事项 {#note-1}

<div class="notes">有限路径长度须严格在 ±FLOYD_INF 内。有负环时 d[i][i] &lt; 0 可用于判环，受负环影响的距离没有有限值。
负环可能使更新值反复变小，低于 -FLOYD_INF 时截到该值。</div>

## 思路 {#note-2}

<div class="notes">枚举允许作为中转的点 k，用 i 到 k 再到 j 尝试更新 d[i][j]。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>graph</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/03-graphs/01-shortest/04-floyd.hpp" download>下载原始源码</a>
