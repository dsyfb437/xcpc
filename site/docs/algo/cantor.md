# 康托展开 / 逆康托

<p>复杂度 O(n^2)　·　排列值 1-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="cantor"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "05-number-theory/04-combinatorics/02-cantor.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用示例 {#note-0}

<div><code class="sample">ll r = cantor_rank(p);          // p 是 1..n 的排列
  vector&lt;int&gt; q = cantor_unrank(n, r);
坑：0 &lt;= n &lt;= 20（20! 还在 ll 范围内）；逆康托要求 0 &lt;= r &lt; n!。</code></div>

## 说明 {#note-1}

<div class="notes">把 1..n 的排列映射成字典序排名（0-based），或反过来。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>math</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/05-number-theory/04-combinatorics/02-cantor.hpp" download>下载原始源码</a>
