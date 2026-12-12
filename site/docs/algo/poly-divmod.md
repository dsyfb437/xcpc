# 多项式除法 / 取模

<p>复杂度 O(n log n)　·　系数低次在前</p>

## 模板代码 {#implementation}

<div class="tools" data-key="poly-divmod"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "07-polynomials/02-fps/04-poly-divmod.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>、<code>ull</code>。

## 调用方式 {#note-0}

<div><code class="sample">auto [q,r] = poly_divmod(a,b); 零多项式用空数组。</code></div>

## 注意事项 {#note-1}

<div class="notes">模 998244353，系数先归约到 [0,998244353)。除式非零，输入末尾的零会被去掉。NTT 长度至多 2^23。</div>

## 思路 {#note-2}

<div class="notes">先反转两式，把首项对齐的除法变成幂级数求逆。反转回去得到商，再用被除式减商乘除式得到余式。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>compatpoly</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/07-polynomials/02-fps/04-poly-divmod.hpp" download>下载原始源码</a>
