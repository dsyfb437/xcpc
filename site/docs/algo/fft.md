# FFT 整数卷积

<p>复杂度 O(n log n)　·　系数低次在前</p>

## 模板代码 {#implementation}

<div class="tools" data-key="fft"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "07-polynomials/01-transform/02-fft.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>、<code>ld</code>。

## 调用方式 {#note-0}

<div class="notes">fft_multiply(a,b) 返回整数卷积。</div>

## 注意事项 {#note-1}

<div class="notes">使用 long double，系数或长度过大时可能舍入出错。精确模卷积用 NTT，结果须放进 long long。</div>

## 思路 {#note-2}

<div class="notes">用复数单位根做正变换，逐点乘后用反向单位根还原，取实部四舍五入。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>poly</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/07-polynomials/01-transform/02-fft.hpp" download>下载原始源码</a>
