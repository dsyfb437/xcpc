# 圆与圆的交点、面积和公切线

<p>复杂度 O(1)　·　圆由圆心和正半径表示</p>

## 模板代码 {#implementation}

<div class="tools" data-key="circle"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "06-geometry/07-circle.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ld</code>。

## 调用方式 {#note-0}

<div class="notes">circle_intersections(a,b)、circle_overlap(a,b)、circle_tangents(a,b)。</div>

## 注意事项 {#note-1}

<div class="notes">交点或切线有无限多个时返回 nullopt。无交或无公切线返回空表。浮点 eps 可按题目调。</div>

## 思路 {#note-2}

<div class="notes">在圆心连线上求公共弦的位置。面积用扇形减三角形，公切线用单位法向量表示。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>geometry</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/06-geometry/07-circle.hpp" download>下载原始源码</a>
