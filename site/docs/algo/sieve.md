# 线性筛

<p>复杂度 O(n)　·　下标 1-based（1..n）</p>

## 模板代码 {#implementation}

<div class="tools" data-key="sieve"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "05-number-theory/01-basic/01-sieve.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。

## 调用示例 {#note-0}

<div><code class="sample">Sieve sv(n);
sv.primes;    // &lt;= n 的素数
sv.phi[i];    // 欧拉函数
sv.mu[i];     // 莫比乌斯函数</code></div>

## 说明 {#note-1}

<div class="notes">一遍筛出素数、最小质因子 lp、欧拉函数 phi、莫比乌斯函数 mu。
下标从 1 开始，Sieve(n) 之后 primes 里是 &lt;= n 的素数。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>math</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/05-number-theory/01-basic/01-sieve.hpp" download>下载原始源码</a>
