# Prim 最小生成树

<p>复杂度 O(n^2)　·　矩阵 0-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="prim"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "03-graphs/02-spanning-tree/03-prim.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div><code class="sample">auto cost = prim(w); w[u][v] 是无向边权，重边取最小，无边填 PRIM_INF。</code></div>

## 注意事项 {#note-1}

<div class="notes">稠密图用矩阵版。不连通返回 nullopt。边权可为负，须小于 PRIM_INF，累加权值须放进 long long。</div>

## 思路 {#note-2}

<div class="notes">每次选离生成树最近的点，再用它更新其他点到树的最便宜边。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>graph</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/03-graphs/02-spanning-tree/03-prim.hpp" download>下载原始源码</a>
