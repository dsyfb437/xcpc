# 一般图最大匹配（带花树）

<p>复杂度 O(n^3)　·　点 0-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="blossom"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "03-graphs/04-matching/03-blossom.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。

## 调用方式 {#note-0}

<div><code class="sample">auto mate = blossom(g); mate[u] 是配对点，-1 表示未匹配。</code></div>

## 注意事项 {#note-1}

<div class="notes">输入为无向图，不带自环。匹配条数是已匹配点数除以 2。</div>

## 思路 {#note-2}

<div class="notes">用 BFS 找交错增广路。遇到两个外点之间的边，就缩掉形成的奇环后继续找。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/03-graphs/04-matching/03-blossom.hpp" download>下载原始源码</a>
