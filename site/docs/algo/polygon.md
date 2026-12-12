# 多边形面积与点包含

<p>复杂度 O(n)　·　简单多边形，整数坐标绝对值 ≤ 10^12。面积有向且放大两倍。点判定为外 -1、边界 0、内 1</p>

## 模板代码 {#implementation}

<div class="tools" data-key="polygon"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "06-geometry/17-polygon.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用示例 {#note-0}

<div><code class="sample">vector&lt;pair&lt;ll, ll&gt;&gt; p;
// 按边界顺序填入顶点
auto twice = polygon_area2(p);
int loc = in_polygon(p, {x, y});</code></div>

## 使用提示 {#note-1}

<div class="notes tip">顶点逆时针排列时有向面积为正。面积和叉积用 __int128 计算，返回两倍有向面积。</div>

<a class="raw" href="../../snippets/06-geometry/17-polygon.hpp" download>下载原始源码</a>
