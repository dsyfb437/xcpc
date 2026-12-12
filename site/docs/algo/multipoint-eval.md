# 多项式多点求值

<p>复杂度 O((n + m) log^2(n + m))　·　返回值与 xs 的顺序一致</p>

## 模板代码 {#implementation}

<div class="tools" data-key="multipoint-eval"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "07-polynomials/03-others/01-multipoint-eval.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>、<code>ull</code>。

## 调用方式 {#note-0}

<div class="notes">multipoint_eval(f,xs) 返回 f 在各个点的值。</div>

## 注意事项 {#note-1}

<div class="notes">模 998244353，系数和 xs 都先归约到 [0,998244353)。
允许重复点，系数低次在前。NTT 长度至多 2^23。</div>

## 思路 {#note-2}

<div class="notes">建一棵乘积树，节点存这一段的乘积 ∏(x-xs[i])。把余式沿树向下传，叶子只剩常数。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>compatpoly</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/07-polynomials/03-others/01-multipoint-eval.hpp" download>下载原始源码</a>
