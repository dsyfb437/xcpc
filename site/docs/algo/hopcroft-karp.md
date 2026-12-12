# 二分图最大匹配（Hopcroft-Karp）

<p>复杂度 O(E sqrt V)　·　左右部 1-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="hopcroft-karp"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">题库通过</span></div>

~~~~cpp
--8<-- "03-graphs/04-matching/01-hopcroft-karp.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。

## 调用示例 {#note-0}

<div><code class="sample">HopcroftKarp hk(L, R);
for (...) hk.add_edge(u, v);
int k = hk.max_matching();</code></div>

## 说明 {#note-1}

<div class="notes">左部 1..n，右部 1..m；g[u] 存左点 u 能连的右点。
用法：HopcroftKarp hk(n, m); hk.add_edge(u, v);
      int k = hk.max_matching(); 之后 hk.match_l[u]、hk.match_r[v]。
按层 BFS + 沿层 DFS 增广，一次找多条最短路。
可在已有匹配上继续加边，max_matching 每次都返回当前匹配总数。</div>

## 验证记录 {#results}

Library Checker 的 <code>bipartitematching</code> 通过全部 44 组数据。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/03-graphs/04-matching/01-hopcroft-karp.hpp" download>下载原始源码</a>
