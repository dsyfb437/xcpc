# 点双连通分量

<p>复杂度 O(n + m)　·　点和边编号 0-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="bcc"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "03-graphs/03-connectivity/09-bcc.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。

## 调用方式 {#note-0}

<div class="notes">vertex_bcc(n, edges) 返回每个点双的点表。割点可出现在多个分量里。</div>

## 注意事项 {#note-1}

<div class="notes">无向图，允许重边，不含自环。桥单独成块，孤立点也单独成块。</div>

## 思路 {#note-2}

<div class="notes">DFS 时把树边和返祖边压栈。low[v] &gt;= tin[u] 时，从栈顶弹到边 u-v 得到一个点双。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/03-graphs/03-connectivity/09-bcc.hpp" download>下载原始源码</a>
