# 错排数

<p>复杂度 O(n)　·　下标 0 到 n</p>

## 模板代码 {#implementation}

<div class="tools" data-key="derangement"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "05-number-theory/04-combinatorics/07-derangement.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div class="notes">derangement_table(n, mod) 返回 D[0] 到 D[n]。</div>

## 注意事项 {#note-1}

<div class="notes">mod 为正 int，可为合数。空排列算一种。</div>

## 思路 {#note-2}

<div class="notes">第一个元素有 i - 1 个去处。和它形成二元环，或把它接入已有的环，得到两项递推。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>math</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/05-number-theory/04-combinatorics/07-derangement.hpp" download>下载原始源码</a>
