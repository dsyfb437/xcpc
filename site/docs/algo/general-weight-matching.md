# 一般图最大权匹配（状压 DP）

<p>复杂度 O(n 2^n)　·　点 0-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="general-weight-matching"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "03-graphs/04-matching/04-general-weight-matching.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div><code class="sample">auto [weight, mate] = weighted_matching(w); mate[u] 为配对点，-1 表示未匹配。</code></div>

## 注意事项 {#note-1}

<div class="notes">适合 n &lt;= 22。w 为对称矩阵，缺边填 0，非正权边可跳过，匹配可以为空。最大总权值须放进 long long。</div>

## 思路 {#note-2}

<div class="notes">固定剩余点中编号最小的 u，枚举跳过 u 或让 u 与一个剩余邻点配对。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>compatgraph</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/03-graphs/04-matching/04-general-weight-matching.hpp" download>下载原始源码</a>
