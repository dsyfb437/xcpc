# 最小费用最大流（SPFA 增广）

<p>复杂度 O(F n m)，F 是最终流量　·　点 1-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="mcmf"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "04-network-flow/02-mcmf.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>、<code>ull</code>。

## 调用方式 {#note-0}

<div><code class="sample">MCMF f(n);
f.add_edge(u, v, cap, cost);
auto [flow, cost_sum] = f.flow(s, t); // 本次新增的流量和费用</code></div>

## 注意事项 {#note-1}

<div class="notes">s、t 必须不同，容量非负。允许负边，但不能有负费用环。流量和最终费用须放进 long long。最短路距离用 __int128，费用按 2^64 累加。</div>

## 思路 {#note-2}

<div class="notes">每次用 SPFA 找费用最小的增广路，沿路送流。</div>

<a class="raw" href="../../snippets/04-network-flow/02-mcmf.hpp" download>下载原始源码</a>
