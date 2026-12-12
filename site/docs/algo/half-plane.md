# 半平面交

<p>复杂度 O(n log n)　·　每条有向直线的左侧可行</p>

## 模板代码 {#implementation}

<div class="tools" data-key="half-plane"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "06-geometry/03-half-plane.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ld</code>。

## 调用方式 {#note-0}

<div class="notes">half_plane_intersection(planes, bound) 返回逆时针交多边形，与 [-bound,bound]^2 相交。</div>

## 注意事项 {#note-1}

<div class="notes">direction 非零，bound 为正。空交或退化成交点、线段时返回空表。浮点 eps 需按坐标量级调整。</div>

## 思路 {#note-2}

<div class="notes">按方向角排序，用双端队列维护有效边界。新边排除队头或队尾交点时，弹掉不再有效的边。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/06-geometry/03-half-plane.hpp" download>下载原始源码</a>
