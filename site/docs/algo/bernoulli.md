# 伯努利数

<p>复杂度 O(n^2)　·　下标 0 到 n</p>

## 模板代码 {#implementation}

<div class="tools" data-key="bernoulli"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "05-number-theory/04-combinatorics/13-bernoulli.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div class="notes">bernoulli_table(n, mod) 返回 B[0] 到 B[n] 在模 mod 下的值。</div>

## 注意事项 {#note-1}

<div class="notes">mod 为素数且 n + 1 &lt; mod，保证所有分母可逆。</div>

## 思路 {#note-2}

<div class="notes">用 Akiyama–Tanigawa 三角递推，维护当前行，再把 B[1] 改成常用的 -1/2 约定。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/05-number-theory/04-combinatorics/13-bernoulli.hpp" download>下载原始源码</a>
