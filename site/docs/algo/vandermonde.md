# 范德蒙德卷积

<p>复杂度 O(min(k, n + m - k) + log mod)　·　非负 n、m、k</p>

## 模板代码 {#implementation}

<div class="tools" data-key="vandermonde"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "05-number-theory/04-combinatorics/10-vandermonde.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div class="notes">vandermonde(n, m, k, mod) 求 sum_i C(n,i) C(m,k-i) 模 mod。</div>

## 注意事项 {#note-1}

<div class="notes">mod 是素数且 n + m &lt; mod。k 超过总数时返回 0。</div>

## 思路 {#note-2}

<div class="notes">从两堆共 n + m 个元素里选 k 个。按第一堆选了多少分类，卷积和就等于 C(n + m, k)。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/05-number-theory/04-combinatorics/10-vandermonde.hpp" download>下载原始源码</a>
