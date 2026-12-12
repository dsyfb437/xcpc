# Chirp Z 变换（等比数列多点求值）

<p>复杂度 O((n + m) log(n + m))　·　结果下标 0 到 m - 1</p>

## 模板代码 {#implementation}

<div class="tools" data-key="czt"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "07-polynomials/01-transform/04-czt.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>、<code>ull</code>。

## 调用方式 {#note-0}

<div class="notes">chirp_z(f,a,q,m) 返回 f(a*q^j)，j 从 0 到 m - 1。</div>

## 注意事项 {#note-1}

<div class="notes">模 998244353，q 非零，a 可为零。输入系数和参数先归约，NTT 长度至多 2^23。</div>

## 思路 {#note-2}

<div class="notes">将 q^(ij) 拆成三个三角指数因子，反转加权后的系数，一次卷积即可取出所有点值。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>compatpoly</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/07-polynomials/01-transform/04-czt.hpp" download>下载原始源码</a>
