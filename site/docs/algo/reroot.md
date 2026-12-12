# 换根 DP（每个点到全树的距离和）

<p>复杂度 O(n)　·　无向无权树，点 1-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="reroot"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "02-trees/18-reroot.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div><code class="sample">auto ans = tree_dist_sums(g); // ans[u] 是 u 到所有点的距离之和</code></div>

## 注意事项 {#note-1}

<div class="notes">树须连通且非空。带权边改成乘以边权，初始化深度也要累加边权。</div>

## 思路 {#note-2}

<div class="notes">根从 u 移到孩子 v 时，v 子树里每个点近 1，其余点远 1。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>tree</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/02-trees/18-reroot.hpp" download>下载原始源码</a>
