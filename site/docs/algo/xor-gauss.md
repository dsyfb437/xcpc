# 异或高斯消元

<p>复杂度 O(mn·⌈W/w⌉)，W 为位集宽度，w 为机器字长　·　m 行，n 个未知量，下标 0..n-1，第 n 列为常数。无解返回 nullopt，否则给秩和一组解，自由元为 0</p>

## 模板代码 {#implementation}

<div class="tools" data-key="xor-gauss"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "05-number-theory/06-linear-algebra/08-xor-gauss.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。

## 调用示例 {#note-0}

<div><code class="sample">vector&lt;bitset&lt;1001&gt;&gt; a(m);
// 填入第 0 到 n 列，n &lt;= 1000
auto result = xor_gauss(a, n);</code></div>

## 使用提示 {#note-1}

<div class="notes tip">第 n 列为常数项，位集宽度至少为 n+1。消元后检查矛盾行，自由变量取 0。</div>

<a class="raw" href="../../snippets/05-number-theory/06-linear-algebra/08-xor-gauss.hpp" download>下载原始源码</a>
