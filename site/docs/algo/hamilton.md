# 哈密顿路径与回路

<p>复杂度 O(n 2^n)　·　点 0-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="hamilton"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "03-graphs/03-connectivity/12-hamilton.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。

## 调用方式 {#note-0}

<div class="notes">hamilton_path(adj) 返回一条路径。hamilton_path(adj, true) 固定从 0 出发找回路，返回顺序不重复写 0。</div>

## 注意事项 {#note-1}

<div class="notes">adj[u][v] 为 0 或 1，支持有向图。建议 n &lt;= 22。无解返回空数组，回路至少经过三个点。</div>

## 思路 {#note-2}

<div class="notes">ends[mask] 用位集记录覆盖 mask 后所有可能的末点。能从上一状态的末点走到 u，就把 u 加进当前状态。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>compatgraph</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/03-graphs/03-connectivity/12-hamilton.hpp" download>下载原始源码</a>
