# 三维点、向量与平面

<p>复杂度 每个运算 O(1)　·　平面用一点与法向量表示</p>

## 模板代码 {#implementation}

<div class="tools" data-key="3d-geometry"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "06-geometry/10-3d-geometry.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ld</code>。

## 调用方式 {#note-0}

<div class="notes">Point3 支持 dot、cross、norm。line_plane_intersection(p,v,q,n) 求直线和平面的唯一交点。</div>

## 注意事项 {#note-1}

<div class="notes">用 long double。直线方向 v 和平面法向量 n 非零，平行或重合时返回 nullopt。</div>

## 思路 {#note-2}

<div class="notes">点积投影，叉积取垂直向量，混合积求有向体积。直线交平面只需求一个参数。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/06-geometry/10-3d-geometry.hpp" download>下载原始源码</a>
