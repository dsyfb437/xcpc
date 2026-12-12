# 形式幂级数开平方

<p>复杂度 O(n log n)　·　系数低次在前，保留前 n 项</p>

## 模板代码 {#implementation}

<div class="tools" data-key="poly-sqrt"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "07-polynomials/02-fps/03-poly-sqrt.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>、<code>ull</code>。

## 调用方式 {#note-0}

<div class="notes">fps_sqrt(f,n) 返回一个平方根，无解返回 nullopt。</div>

## 注意事项 {#note-1}

<div class="notes">模 998244353，系数先归约到 [0,998244353)。首非零项选较小的标量平方根。截断后未确定的高次项补 0。NTT 长度至多 2^23。</div>

## 思路 {#note-2}

<div class="notes">先去掉偶数次的前导零。首项开平方后，用 g = (g + f/g)/2 倍增。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>compatpoly</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/07-polynomials/02-fps/03-poly-sqrt.hpp" download>下载原始源码</a>
