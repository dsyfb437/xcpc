# 形式幂级数 ln / exp

<p>复杂度 O(n log n)　·　系数低次在前，保留前 n 项</p>

## 模板代码 {#implementation}

<div class="tools" data-key="poly-log-exp"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "07-polynomials/02-fps/02-poly-log-exp.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>、<code>ull</code>。

## 调用方式 {#note-0}

<div class="notes">fps_log(f,n) 和 fps_exp(f,n) 分别求对数和指数。</div>

## 注意事项 {#note-1}

<div class="notes">模 998244353，系数先归约到 [0,998244353)，缺项按零补。
ln 的常数项须为 1，exp 的常数项须为 0。NTT 长度至多 2^23。</div>

## 思路 {#note-2}

<div class="notes">ln 用积分 f&#x27; / f。exp 从 1 开始，每轮用 g*(1 + f - ln(g)) 修正。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>compatpoly</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/07-polynomials/02-fps/02-poly-log-exp.hpp" download>下载原始源码</a>
