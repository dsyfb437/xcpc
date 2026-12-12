# 桥与割点（Tarjan）

<p>复杂度 O(n + m)　·　点 1-based，边编号 0-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="bridges"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "03-graphs/03-connectivity/03-bridges.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。

## 调用示例 {#note-0}

<div><code class="sample">g[u].push_back({v, id}); g[v].push_back({u, id});
Bridges br(g, m);
if (br.bridge[id]) ...;  if (br.cut[v]) ...</code></div>

## 说明 {#note-1}

<div class="notes">用途：无向图的桥（删掉后连通块变多）和割点。
用法：g 是 1-indexed 邻接表，元素为 {邻点, 边编号}；
      Bridges br(g, m); 之后 br.bridge[e]、br.cut[v]。
DFS 用显式栈，子树处理完再更新父亲的 low。
平行边靠边编号区分，不会被误判成桥。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>graph</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/03-graphs/03-connectivity/03-bridges.hpp" download>下载原始源码</a>
