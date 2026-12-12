# 多项式平移

<p>复杂度 O(n log n)　·　系数低次在前</p>

## 模板代码 {#implementation}

<div class="tools" data-key="shift"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "07-polynomials/02-fps/06-shift.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>、<code>ull</code>。

## 调用方式 {#note-0}

<div class="notes">polynomial_shift(f,c) 返回 f(x+c) 的全部系数。</div>

## 注意事项 {#note-1}

<div class="notes">模 998244353，c 和系数先归约。NTT 长度至多 2^23。</div>

## 思路 {#note-2}

<div class="notes">展开 (x+c)^i，把二项式系数拆成阶乘。反转 i!f[i] 后与 c^j/j! 卷积。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>compatpoly</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/07-polynomials/02-fps/06-shift.hpp" download>下载原始源码</a>
