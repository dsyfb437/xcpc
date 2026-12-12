# 简单多边形三角剖分（剪耳）

<p>复杂度 O(n^2)　·　返回原始顶点下标 0-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="triangulation"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "06-geometry/12-triangulation.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div class="notes">triangulate_polygon(p) 返回三角形的三个点编号，三角形为逆时针。</div>

## 注意事项 {#note-1}

<div class="notes">简单无孔格点多边形，允许顺或逆时针。顶点不重复、任意三点不共线，坐标绝对值不超过 10^12。</div>

## 思路 {#note-2}

<div class="notes">找到凸顶点，其相邻三点形成的三角形不包含任何凹点，就能剪掉。剪掉后只重算相邻两点。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/06-geometry/12-triangulation.hpp" download>下载原始源码</a>
