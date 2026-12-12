# Pell 方程

<p>复杂度 O(k)，k 是走过的连分数项数　·　最小正整数解</p>

## 模板代码 {#implementation}

<div class="tools" data-key="pell"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "05-number-theory/03-congruence/09-pell.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ull</code>、<code>ld</code>。

## 调用方式 {#note-0}

<div class="notes">pell_minimum(D) 返回 {x, y}。D 是平方数或最小解超出 uint64_t 时返回 nullopt。</div>

## 注意事项 {#note-1}

<div class="notes">D 为非负整数，只求正 Pell 方程。需要 unsigned __int128。</div>

## 思路 {#note-2}

<div class="notes">逐项展开 sqrt(D) 的连分数，按顺序检查渐近分数，遇到第一个 x^2 - D*y^2 = 1 即停止。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/05-number-theory/03-congruence/09-pell.hpp" download>下载原始源码</a>
