# 贝尔数

<p>复杂度 O(n^2)，空间 O(n)　·　下标 0 到 n</p>

## 模板代码 {#implementation}

<div class="tools" data-key="bell"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "05-number-theory/04-combinatorics/08-bell.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div class="notes">bell_table(n, mod) 返回 0 到 n 个带编号元素的集合分拆数。</div>

## 注意事项 {#note-1}

<div class="notes">mod 为正 int，可为合数。B[0] = 1。</div>

## 思路 {#note-2}

<div class="notes">用 Bell 三角形。每行首项接上一行末项，后面每格等于左边加上一行左上格。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>moremath</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/05-number-theory/04-combinatorics/08-bell.hpp" download>下载原始源码</a>
