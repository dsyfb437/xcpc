# 最大流（Dinic）

<p>复杂度 O(n^2 m)，单位容量图 O(m sqrt m)　·　点 1-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="dinic"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "04-network-flow/01-dinic.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div><code class="sample">Dinic f(n); f.add_edge(u, v, cap); f.max_flow(s, t) 返回本次新增流量。</code></div>

## 注意事项 {#note-1}

<div class="notes">s、t 必须不同，容量非负，最大流须放进 long long。允许自环、重边；调用后保留残量图。</div>

## 思路 {#note-2}

<div class="notes">BFS 分层，沿层次图增广；it 记录当前弧，显式栈支持深链。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>flow</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/04-network-flow/01-dinic.hpp" download>下载原始源码</a>
