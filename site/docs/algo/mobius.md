# 莫比乌斯反演

<p>复杂度 筛 O(n)，反演 O(n log n)　·　下标 1 到 n</p>

## 模板代码 {#implementation}

<div class="tools" data-key="mobius"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "05-number-theory/05-sieves/01-mobius.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div class="notes">mobius_table(n) 求 mu 表，mobius_invert(F) 还原约数和变换。</div>

## 注意事项 {#note-1}

<div class="notes">F[0] 留空。反演加减的中间值须放进 long long。</div>

## 思路 {#note-2}

<div class="notes">线性筛按最小质因子递推 mu。已知 F[x] 是 f 的约数和时，对 F 和 mu 做狄利克雷卷积还原 f。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/05-number-theory/05-sieves/01-mobius.hpp" download>下载原始源码</a>
