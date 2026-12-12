# 斯特林数

<p>复杂度 O(n^2)　·　下标 0 到 n</p>

## 模板代码 {#implementation}

<div class="tools" data-key="stirling"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "05-number-theory/04-combinatorics/06-stirling.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div class="notes">stirling_table(n, mod) 给出第二类。第三个参数传 true 得到无符号第一类。</div>

## 注意事项 {#note-1}

<div class="notes">mod 为正 int，可以是合数。两类都取 S[0][0] = 1。</div>

## 思路 {#note-2}

<div class="notes">第一类把新元素单独成环或插进已有环。第二类把新元素单独成组或放进某个已有组。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/05-number-theory/04-combinatorics/06-stirling.hpp" download>下载原始源码</a>
