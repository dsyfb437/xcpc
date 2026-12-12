# 类欧几里得（floor sum）

<p>复杂度 O(log max(a, m))　·　i 从 0 到 n - 1</p>

## 模板代码 {#implementation}

<div class="tools" data-key="euclidean-like"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">题库通过</span></div>

~~~~cpp
--8<-- "05-number-theory/03-congruence/06-euclidean-like.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ull</code>。

## 调用方式 {#note-0}

<div class="notes">floor_sum(n, m, a, b) 求 sum floor((a*i + b)/m)。</div>

## 注意事项 {#note-1}

<div class="notes">n、a、b 非负，m 为正。需要 unsigned __int128，答案须放进该类型。</div>

## 思路 {#note-2}

<div class="notes">先把 a 和 b 的整除部分直接加到答案。剩下的格点计数交换横纵轴，交换后的模数更小。</div>

## 验证记录 {#results}

Library Checker 的 <code>sum_of_floor_of_linear</code> 通过全部 11 组数据。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/05-number-theory/03-congruence/06-euclidean-like.hpp" download>下载原始源码</a>
