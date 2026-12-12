# 矩形面积并（扫描线）

<p>复杂度 O(n log n)　·　矩形 [x1,x2) × [y1,y2)</p>

## 模板代码 {#implementation}

<div class="tools" data-key="scanline"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "06-geometry/09-scanline.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div class="notes">rectangle_union_area(rects) 返回面积，每项为 {x1,y1,x2,y2}。</div>

## 注意事项 {#note-1}

<div class="notes">坐标为整数，绝对值不超过 10^12。跳过零面积矩形，面积用 __int128。</div>

## 思路 {#note-2}

<div class="notes">按 x 扫描矩形左右边。线段树维护当前被覆盖的 y 长度，乘上下一个事件的横向距离。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>moregeo</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/06-geometry/09-scanline.hpp" download>下载原始源码</a>
