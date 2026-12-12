# 0-1 BFS

<p>复杂度 O(n+m)　·　点 1-based，g[u] 存 {v,w}，不可达为 -1</p>

## 模板代码 {#implementation}

<div class="tools" data-key="zero-one-bfs"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "03-graphs/01-shortest/07-zero-one-bfs.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。

## 调用示例 {#note-0}

<div><code class="sample">auto d = zero_one_bfs(g, s);</code></div>

## 使用提示 {#note-1}

<div class="notes tip">只适用于边权为 0 或 1 的图。零权边从队首扩展，单位权边从队尾扩展。</div>

<a class="raw" href="../../snippets/03-graphs/01-shortest/07-zero-one-bfs.hpp" download>下载原始源码</a>
