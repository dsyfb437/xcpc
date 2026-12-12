# 形式幂级数复合 / 复合逆

<p>复杂度 复合与复合逆 O(n^2)，空间 O(n sqrt(n))　·　系数低次在前</p>

## 模板代码 {#implementation}

<div class="tools" data-key="comp-rev"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "07-polynomials/02-fps/07-comp-rev.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>、<code>ull</code>。

## 调用方式 {#note-0}

<div class="notes">fps_compose(f,g,n) 求 f(g(x))。fps_revert(f,n) 求复合逆。</div>

## 注意事项 {#note-1}

<div class="notes">模 998244353，系数先归约到 [0,998244353)。内层 g[0]=0，求逆时 f[0]=0 且 f[1] 非零。块内直接做线性组合，适合中等规模。
NTT 长度至多 2^23。</div>

## 思路 {#note-2}

<div class="notes">按约 sqrt(n) 项分块，预处理 g 的小幂，再把 g^块长当成外层变量做 Horner。复合逆用牛顿法解 f(g)=x。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>compatpoly</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/07-polynomials/02-fps/07-comp-rev.hpp" download>下载原始源码</a>
