# 欧拉路（Hierholzer）

<p>复杂度 O(n + m)　·　点 1-based，边编号 0-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="euler-trail"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "03-graphs/03-connectivity/04-euler-trail.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。

## 调用示例 {#note-0}

<div><code class="sample">g[u].push_back({v, id}); g[v].push_back({u, id});
auto res = euler_trail_undirected(g, m);
if (!res.ok) 无解；否则 res.vs 是点序列，res.es 是边序列。</code></div>

## 说明 {#note-1}

<div class="notes">用途：求一条欧拉路（每条边恰好经过一次）。
无向图 g[u] 存 {邻点, 边编号}，每条边加两次；有向图 g[u] 存出边 {v, 边编号}。
返回 {ok, 点序列 vs, 边序列 es}；ok = false 表示不存在。
显式栈模拟走边，退栈时记录点和入边，再反转得到答案。
自环、平行边都按边编号处理。没有顶点时返回成功和空路径。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/03-graphs/03-connectivity/04-euler-trail.hpp" download>下载原始源码</a>
