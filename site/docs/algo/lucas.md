# Lucas 定理

<p>复杂度 预处理 O(p + log p)，单次 O(log_p n)　·　非负 n、k</p>

## 模板代码 {#implementation}

<div class="tools" data-key="lucas"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "05-number-theory/01-basic/05-lucas.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>、<code>ull</code>。

## 调用方式 {#note-0}

<div><code class="sample">Lucas lucas(p); 用 lucas.choose(n, k) 求 C(n, k) mod p。</code></div>

## 注意事项 {#note-1}

<div class="notes">p 必须为素数，且能开 O(p) 的数组。</div>

## 思路 {#note-2}

<div class="notes">把 n、k 按 p 进制拆开。每一位的组合数相乘，某一位 k 大于 n 时结果为 0。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>math</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/05-number-theory/01-basic/05-lucas.hpp" download>下载原始源码</a>
