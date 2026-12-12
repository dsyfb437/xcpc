# 强连通分量（Tarjan）

<p>复杂度 O(n + m)　·　点 1-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="scc"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">题库通过</span></div>

~~~~cpp
--8<-- "03-graphs/03-connectivity/01-scc.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。

## 调用示例 {#note-0}

<div><code class="sample">TarjanSCC scc(g);
if (scc.comp[u] == scc.comp[v]) 同一个分量</code></div>

## 说明 {#note-1}

<div class="notes">用途：求有向图的 SCC，comp[i] 是 i 的分量编号（0..cnt-1），编号是反拓扑序。
用法：TarjanSCC scc(g); 之后 scc.comp[i]、scc.cnt。
判 2-SAT 时看 x 和 x+n 是否同分量；赋值用 comp[x] &lt; comp[x+n]。
DFS 用显式栈记录走到了哪条出边。</div>

## 验证记录 {#results}

Library Checker 的 <code>scc</code> 通过全部 12 组数据。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/03-graphs/03-connectivity/01-scc.hpp" download>下载原始源码</a>
