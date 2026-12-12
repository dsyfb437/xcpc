# OGF 与 EGF（阶乘缩放、二项卷积）

<p>复杂度 换算 O(n + log mod)，卷积 O(n log n)　·　数组下标是阶数</p>

## 模板代码 {#implementation}

<div class="tools" data-key="ogf-egf"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "07-polynomials/03-others/07-ogf-egf.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>、<code>ull</code>。

## 调用方式 {#note-0}

<div class="notes">ogf_to_egf(a)、egf_to_ogf(a) 换算。binomial_convolution(a,b) 求 sum C(n,i)*a[i]*b[n-i]。</div>

## 注意事项 {#note-1}

<div class="notes">模 998244353，阶数小于模数，输入先归约。NTT 长度至多 2^23。</div>

## 思路 {#note-2}

<div class="notes">同一计数序列的 EGF 系数等于 OGF 系数除以阶乘。相乘后再乘回阶乘，就得到带二项式系数的卷积。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>compatpoly</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/07-polynomials/03-others/07-ogf-egf.hpp" download>下载原始源码</a>
