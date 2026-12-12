# 形式幂级数求逆

<p>复杂度 O(n log n)　·　系数低次在前，保留前 n 项</p>

## 模板代码 {#implementation}

<div class="tools" data-key="poly-inverse"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "07-polynomials/02-fps/01-poly-inverse.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>、<code>ull</code>。

## 调用方式 {#note-0}

<div class="notes">fps_inverse(f,n) 返回 1/f mod x^n。</div>

## 注意事项 {#note-1}

<div class="notes">模 998244353，系数先归约到 [0,998244353)。f[0] 非零，缺项按零补。NTT 长度至多 2^23。</div>

## 思路 {#note-2}

<div class="notes">从常数项的逆开始，每轮做 g = g*(2 - f*g)，正确项数翻倍。</div>

<a class="raw" href="../../snippets/07-polynomials/02-fps/01-poly-inverse.hpp" download>下载原始源码</a>
