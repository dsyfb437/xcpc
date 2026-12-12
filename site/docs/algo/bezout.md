# 裴蜀定理（线性丢番图方程）

<p>复杂度 O(log max(a, b))　·　整数解</p>

## 模板代码 {#implementation}

<div class="tools" data-key="bezout"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "05-number-theory/01-basic/10-bezout.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div class="notes">bezout_solution(a, b, c) 返回一组解 (x, y)，或 nullopt。</div>

## 注意事项 {#note-1}

<div class="notes">a、b 非负。宽整数用于保存系数和放大后的解，需 __int128。</div>

## 思路 {#note-2}

<div class="notes">扩欧先求 a x + b y = gcd(a, b)，右端能整除 gcd 才能按比例放大。</div>

<a class="raw" href="../../snippets/05-number-theory/01-basic/10-bezout.hpp" download>下载原始源码</a>
