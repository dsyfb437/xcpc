# 有限域的二次扩张

<p>复杂度 乘法 O(1)，幂 O(log e)　·　元素用 {a, b} 表示 a + b sqrt(d)</p>

## 模板代码 {#implementation}

<div class="tools" data-key="quadratic-field"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "05-number-theory/03-congruence/10-quadratic-field.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>、<code>ull</code>。

## 调用方式 {#note-0}

<div><code class="sample">QuadraticField f(p, d); f.multiply(x, y)、f.power(x, e)、f.inverse(x)。</code></div>

## 注意事项 {#note-1}

<div class="notes">p 是奇素数，d 是模 p 的二次非剩余。系数和 d 先归约到 [0, p)，零元不可求逆。</div>

## 思路 {#note-2}

<div class="notes">用 sqrt(d)^2 = d 做乘法。求逆时乘共轭，再除以范数 a^2 - d b^2。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/05-number-theory/03-congruence/10-quadratic-field.hpp" download>下载原始源码</a>
