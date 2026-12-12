# 组合数（模素数）

<p>复杂度 预处理 O(n + log mod)，单次 O(1)</p>

## 模板代码 {#implementation}

<div class="tools" data-key="combination"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "05-number-theory/04-combinatorics/01-combination.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用示例 {#note-0}

<div><code class="sample">Comb comb(200000, 1000000007);
ll c = comb.C(n, k);</code></div>

## 使用提示 {#note-1}

<div class="notes tip">已含 mod_pow，和快速幂一起使用只留一份定义。</div>

## 说明 {#note-2}

<div class="notes">mod 必须是素数，且所有 n &lt; mod。查询 n 不能超过构造时的预处理上限。
乘法用 __int128，支持整个正 long long 范围内的素数模数。
做法：先算阶乘 fac，用费马小定理求 ifac[n]，再倒推 ifac[i-1] = ifac[i] * i。
C(n, k) 在 k &lt; 0 或 k &gt; n 时返回 0。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>math</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/05-number-theory/04-combinatorics/01-combination.hpp" download>下载原始源码</a>
