# 整数分拆数

<p>复杂度 O(n sqrt(n))　·　下标 0 到 n</p>

## 模板代码 {#implementation}

<div class="tools" data-key="partition"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "05-number-theory/04-combinatorics/09-partition.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div class="notes">partition_table(n, mod) 返回各整数拆成无序正整数和的方案数。</div>

## 注意事项 {#note-1}

<div class="notes">mod 为正 int，可为合数。0 的空分拆算一种。</div>

## 思路 {#note-2}

<div class="notes">Euler 五边形数递推。偏移 k(3k ± 1)/2，每两项同号，符号按加加减减循环。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/05-number-theory/04-combinatorics/09-partition.hpp" download>下载原始源码</a>
