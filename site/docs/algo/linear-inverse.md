# 线性递推逆元

<p>复杂度 O(n)　·　下标 1 到 n</p>

## 模板代码 {#implementation}

<div class="tools" data-key="linear-inverse"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "05-number-theory/01-basic/09-linear-inverse.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。

## 调用方式 {#note-0}

<div><code class="sample">auto inv = linear_inverses(n, p); inv[i] 是 i 在模 p 下的逆元。</code></div>

## 注意事项 {#note-1}

<div class="notes">p 为素数，0 &lt;= n &lt; p，inv[0] 没有意义。</div>

## 思路 {#note-2}

<div class="notes">把 p 写成 q i + r，模 p 下有 inv[i] = -q inv[r]，按 i 从小到大填表。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>math</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/05-number-theory/01-basic/09-linear-inverse.hpp" download>下载原始源码</a>
