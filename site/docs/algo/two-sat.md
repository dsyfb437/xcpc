# 2-SAT

<p>复杂度 O(n + m)　·　变量 1-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="two-sat"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">题库通过</span></div>

~~~~cpp
--8<-- "03-graphs/03-connectivity/05-two-sat.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。

## 调用示例 {#note-0}

<div><code class="sample">TwoSAT sat(n);
sat.add_clause(a, true, b, false);
vector&lt;char&gt; ans = sat.solve();</code></div>

## 使用提示 {#note-1}

<div class="notes tip">已含 TarjanSCC，避免重复粘贴 SCC。</div>

## 说明 {#note-2}

<div class="notes">变量 1..n；结点 i 表示 x_i 为真，i+n 表示 x_i 为假。
用法：TwoSAT sat(n); sat.add_clause(a, va, b, vb); 表示 (x_a = va) 或 (x_b = vb)。
      auto ans = sat.solve(); 空表示无解，否则 ans[i] 是 x_i 的取值。
自带 Tarjan SCC；SCC 编号是反拓扑序，取 comp[i] &lt; comp[i+n] 为真。</div>

## 验证记录 {#results}

Library Checker 的 <code>two_sat</code> 通过全部 18 组数据。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/03-graphs/03-connectivity/05-two-sat.hpp" download>下载原始源码</a>
