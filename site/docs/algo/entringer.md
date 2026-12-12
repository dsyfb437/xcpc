# Entringer 数

<p>复杂度 O(n^2)　·　三角表下标 0 到 n</p>

## 模板代码 {#implementation}

<div class="tools" data-key="entringer"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "05-number-theory/04-combinatorics/14-entringer.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div><code class="sample">auto e = entringer_table(n, mod); e[i][j] 数长度 i + 1、首项为 j + 1 且先降的交错排列。</code></div>

## 注意事项 {#note-1}

<div class="notes">mod 为正 int，可为合数。长度 1 的单元素排列算一种。</div>

## 思路 {#note-2}

<div class="notes">按首项的大小分类交错排列。每行累加上一行反向的项，第 i 行求和就是长度 i + 1 的交错排列总数。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/05-number-theory/04-combinatorics/14-entringer.hpp" download>下载原始源码</a>
