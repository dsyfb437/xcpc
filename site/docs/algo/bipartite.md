# 二分图判定与染色

<p>复杂度 O(n+m)　·　无向图，点 1-based，冲突返回 nullopt</p>

## 模板代码 {#implementation}

<div class="tools" data-key="bipartite"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "03-graphs/04-matching/06-bipartite.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。

## 调用示例 {#note-0}

<div><code class="sample">auto color = bipartite_color(g);</code></div>

## 使用提示 {#note-1}

<div class="notes tip">对每个尚未染色的连通块重新 BFS。若有奇环，返回 nullopt。</div>

<a class="raw" href="../../snippets/03-graphs/04-matching/06-bipartite.hpp" download>下载原始源码</a>
