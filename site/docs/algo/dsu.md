# 并查集

<p>复杂度 近似 O(1)　·　下标 1-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="dsu"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">题库通过</span></div>

~~~~cpp
--8<-- "08-data-structures/01-basic/01-dsu.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。

## 调用示例 {#note-0}

<div><code class="sample">DSU dsu(n);
dsu.unite(u, v);
if (dsu.same(u, v)) { ... }</code></div>

## 使用提示 {#note-1}

<div class="notes tip">unite(u,v) 成功合并返回 true，已经连通返回 false。可直接用于 Kruskal。</div>

## 说明 {#note-2}

<div class="notes">路径压缩 + 按大小合并，下标从 1 开始。
cnt 是当前连通块个数，size(x) 是 x 所在块的大小。</div>

## 验证记录 {#results}

Library Checker 的 <code>unionfind</code> 通过全部 18 组数据。

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>ds</code>、<code>graph</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/08-data-structures/01-basic/01-dsu.hpp" download>下载原始源码</a>
