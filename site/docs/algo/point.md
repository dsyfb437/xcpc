# 点与向量

<p>复杂度 每个运算 O(1)</p>

## 模板代码 {#implementation}

<div class="tools" data-key="point"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "06-geometry/01-point.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div><code class="sample">Point a{1, 2}, b{3, 4}; auto cr = a ^ b; auto dot = a * b;</code></div>

## 注意事项 {#note-1}

<div class="notes">坐标绝对值不超过 10^12，坐标加减和数乘的结果须放进 long long。接点积、叉积等结果时用 auto，避免转回 long long。</div>

## 思路 {#note-2}

<div class="notes">整数坐标；点积、叉积、长度平方和转向都用 __int128。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>points</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/06-geometry/01-point.hpp" download>下载原始源码</a>
