# Miller–Rabin 素性测试

<p>复杂度 O(log n) 次模乘，固定 12 个底数　·　无符号 64 位整数</p>

## 模板代码 {#implementation}

<div class="tools" data-key="miller-rabin"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">题库通过</span></div>

~~~~cpp
--8<-- "05-number-theory/02-primes/01-miller-rabin.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ull</code>。

## 调用方式 {#note-0}

<div class="notes">miller_rabin(n) 判断 n 是否为质数。</div>

## 注意事项 {#note-1}

<div class="notes">前 12 个素数底数对整个 uint64_t 范围确定正确。有 128 位乘法时优先使用。</div>

## 思路 {#note-2}

<div class="notes">把 n - 1 写成奇数乘 2 的幂，检查快速幂序列有没有经过 -1 或一开始就是 1。</div>

## 验证记录 {#results}

Library Checker 的 <code>primality_test</code> 通过全部 13 组数据。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/05-number-theory/02-primes/01-miller-rabin.hpp" download>下载原始源码</a>
