# 上下界网络流

<p>复杂度 最多两次最大流　·　点和边 0-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="lower-upper-bound"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "04-network-flow/03-lower-upper-bound.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div class="notes">bounded_flow(n, edges) 求可行环流。bounded_flow(n, edges, s, t, maximize) 求最大或最小非负流，默认最大。返回 {流量, 每条边的流量}。</div>

## 注意事项 {#note-1}

<div class="notes">边为 {u, v, low, high} 且 0 &lt;= low &lt;= high。无解返回 nullopt。源汇不同，容量与流量总和须小于 LLONG_MAX。</div>

## 思路 {#note-2}

<div class="notes">先送下界流，按每个点的净流入量接超级源汇。有源汇时用 t 到 s 的附加边把问题变成环流。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>cuts</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/04-network-flow/03-lower-upper-bound.hpp" download>下载原始源码</a>
