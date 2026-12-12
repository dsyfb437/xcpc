# 阶乘去掉素因子后取模

<p>复杂度 预处理 O(p)，单次 O(log_p n)　·　非负 n</p>

## 模板代码 {#implementation}

<div class="tools" data-key="factorial-mod"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "05-number-theory/01-basic/12-factorial-mod.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>、<code>ull</code>。

## 调用方式 {#note-0}

<div><code class="sample">PrimeFactorial fact(p); auto [unit, exponent] = fact.get(n); 得到 n! 去掉全部 p 因子后的余数和 p 的次数。</code></div>

## 注意事项 {#note-1}

<div class="notes">p 为素数，需 O(p) 空间。普通 n! mod p 在 exponent 非零时为 0。</div>

## 思路 {#note-2}

<div class="notes">按长度 p 分块，完整一块去掉 p 的倍数后乘积为 -1。再递归处理 p 的倍数除以 p 的部分。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/05-number-theory/01-basic/12-factorial-mod.hpp" download>下载原始源码</a>
