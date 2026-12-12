# Dijkstra（堆优化）

<p>复杂度 O(n + m log(2 + m))　·　点 1-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="dijkstra"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "03-graphs/01-shortest/01-dijkstra.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用示例 {#note-0}

<div><code class="sample">vector&lt;ll&gt; d = dijkstra(g, s);  // 不可达是 INF</code></div>

## 注意事项 {#note-1}

<div class="notes">边权非负。有限答案须小于 INF，更大的距离统一返回 INF。边权本身可以很大，松弛前会先判断是否超限。</div>

## 思路 {#note-2}

<div class="notes">邻接表 g 从 1 开始存，(终点, 边权)。不可达返回 INF。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>graph</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/03-graphs/01-shortest/01-dijkstra.hpp" download>下载原始源码</a>
