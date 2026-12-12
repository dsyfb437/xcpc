# 一元线性同余方程

<p>复杂度 O(log m)　·　最小解从 0 起</p>

## 模板代码 {#implementation}

<div class="tools" data-key="congruence-equation"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "05-number-theory/01-basic/13-congruence-equation.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div class="notes">linear_congruence(a, b, m) 解 a x ≡ b mod m，返回 {最小非负解, 周期}。</div>

## 注意事项 {#note-1}

<div class="notes">m 为正数，a、b 可以为负，无解返回 nullopt。中间乘法用 __int128。</div>

## 思路 {#note-2}

<div class="notes">令 g = gcd(a, m)。b 是 g 的倍数时约掉 g，再用扩欧求逆。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>moremath</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/05-number-theory/01-basic/13-congruence-equation.hpp" download>下载原始源码</a>
