# 最小费用最大流（SPFA 增广）

<p>复杂度 O(F n m)，F 是最终流量　·　点 1-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="mcmf"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "04-network-flow/02-mcmf.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div><code class="sample">MCMF f(n); f.add_edge(u, v, cap, cost); f.flow(s, t) 返回本次新增的 {流量, 费用}。</code></div>

## 注意事项 {#note-1}

<div class="notes">s、t 必须不同，容量非负。允许负边，但不能有负费用环。流量和答案须放进 long long；距离和费用中间量用 __int128。</div>

## 思路 {#note-2}

<div class="notes">每次用 SPFA 找费用最小的增广路，沿路送流。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>flow</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/04-network-flow/02-mcmf.hpp" download>下载原始源码</a>
