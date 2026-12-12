# Pollard–Rho 分解质因数

<p>复杂度 随机，找质因子 p 期望 O(sqrt(p)) 次迭代　·　无符号 64 位整数</p>

## 模板代码 {#implementation}

<div class="tools" data-key="pollard-rho"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">题库通过</span></div>

~~~~cpp
--8<-- "05-number-theory/02-primes/02-pollard-rho.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ull</code>。

## 调用方式 {#note-0}

<div class="notes">pollard_factor(n, seed) 返回升序质因子表，保留重复项。</div>

## 注意事项 {#note-1}

<div class="notes">n 至少为 1，n = 1 返回空表。分解耗时依赖随机轨迹，质数判定对 uint64_t 是确定的。</div>

## 思路 {#note-2}

<div class="notes">随机迭代 x^2 + c，快慢指针的差对某个质因子先变成 0 时，gcd 能提取因子。</div>

## 验证记录 {#results}

Library Checker 的 <code>factorize</code> 通过全部 31 组数据。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/05-number-theory/02-primes/02-pollard-rho.hpp" download>下载原始源码</a>
