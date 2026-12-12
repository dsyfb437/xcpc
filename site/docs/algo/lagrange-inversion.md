# Lagrange 反演（复合逆的单项系数）

<p>复杂度 O(n log^2 n)　·　n 从 0 起</p>

## 模板代码 {#implementation}

<div class="tools" data-key="lagrange-inversion"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "07-polynomials/03-others/06-lagrange-inversion.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>、<code>ull</code>。

## 调用方式 {#note-0}

<div class="notes">inverse_composition_coefficient(f,n) 返回复合逆的第 n 项。</div>

## 注意事项 {#note-1}

<div class="notes">模 998244353，系数先归约到 [0,998244353)。f[0]=0 且 f[1] 非零。只取一个系数，NTT 长度至多 2^23。</div>

## 思路 {#note-2}

<div class="notes">若 g 是 f 的复合逆，则 g 的第 n 项等于 (x/f)^n 的第 n-1 项除以 n。用截断乘法求幂。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>compatpoly</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/07-polynomials/03-others/06-lagrange-inversion.hpp" download>下载原始源码</a>
