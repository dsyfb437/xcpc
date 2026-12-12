# 最小圆覆盖

<p>复杂度 随机期望 O(n)　·　点用实数坐标</p>

## 模板代码 {#implementation}

<div class="tools" data-key="min-circle"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "06-geometry/04-min-circle.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ull</code>、<code>ld</code>。

## 调用方式 {#note-0}

<div class="notes">minimum_enclosing_circle(points, seed) 返回圆心和半径平方。</div>

## 注意事项 {#note-1}

<div class="notes">空点集返回零圆。接近共线和大坐标需按题意调整浮点误差。</div>

## 思路 {#note-2}

<div class="notes">打乱点的顺序。遇到不在当前圆内的点，把它放到边界，再按需要固定第二、第三个边界点。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>geometry</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/06-geometry/04-min-circle.hpp" download>下载原始源码</a>
