# NTT 多项式卷积

<p>复杂度 O(n log n)　·　系数低次在前</p>

## 模板代码 {#implementation}

<div class="tools" data-key="ntt"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">题库通过</span></div>

~~~~cpp
--8<-- "07-polynomials/01-transform/01-ntt.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>、<code>ull</code>。

## 调用方式 {#note-0}

<div class="notes">ntt_multiply(a,b) 返回模 998244353 的卷积。</div>

## 注意事项 {#note-1}

<div class="notes">系数先归约到 [0,998244353)，空输入得到空数组。NTT 长度至多 2^23。</div>

## 思路 {#note-2}

<div class="notes">先做位逆序，再逐层做蝶形合并。两个多项式变换后逐项相乘，逆变换得到卷积。</div>

## 验证记录 {#results}

Library Checker 的 <code>convolution_mod</code> 通过全部 53 组数据。

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>poly</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/07-polynomials/01-transform/01-ntt.hpp" download>下载原始源码</a>
