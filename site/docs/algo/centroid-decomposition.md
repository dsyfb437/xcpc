# 点分治（重心分解）

<p>复杂度 O(n log n)　·　点 1-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="centroid-decomposition"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "02-trees/05-centroid-decomposition.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。

## 调用方式 {#note-0}

<div><code class="sample">CentroidDecomposition cd(g);
       cd.build(1, [&amp;](int c) { ... });
回调在删 c 之前执行：对每个未删子树 DFS，统计经过 c 的路径。
cpar/cdep 是重心树父亲/深度；dead 是上层已删点。</code></div>

## 注意事项 {#note-1}

<div class="notes">g 必须是一棵连通树；n≥1；g 要活过 cd；只 build 一次。</div>

## 思路 {#note-2}

<div class="notes">处理树上路径统计（距离、计数等），每层取重心再递归。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>moretrees</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/02-trees/05-centroid-decomposition.hpp" download>下载原始源码</a>
