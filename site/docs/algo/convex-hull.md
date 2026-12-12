# 凸包（Andrew）

<p>复杂度 O(n log n)　·　vector 0-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="convex-hull"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "06-geometry/02-convex-hull.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div><code class="sample">auto h = convex_hull(p); 函数会排序自己的副本，原数组 p 不变。</code></div>

## 使用提示 {#note-1}

<div class="notes tip">已含 Point。接旋转卡壳可直接搜「平面最远点对」。</div>

## 注意事项 {#note-2}

<div class="notes">坐标绝对值不超过 10^12，叉积用 __int128。共线中间点会被删掉；全部共线时只留两端。</div>

## 思路 {#note-3}

<div class="notes">先排序去重，分别扫出下凸壳和上凸壳。返回逆时针顶点，不重复起点。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>geometry</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/06-geometry/02-convex-hull.hpp" download>下载原始源码</a>
