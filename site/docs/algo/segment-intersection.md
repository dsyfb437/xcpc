# 整数线段相交

<p>复杂度 O(1)　·　端点包含在内</p>

## 模板代码 {#implementation}

<div class="tools" data-key="segment-intersection"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "06-geometry/08-segment-intersection.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div class="notes">segment_intersection(a,b,c,d) 返回 0 不交、1 交一点、2 重叠一段。</div>

## 注意事项 {#note-1}

<div class="notes">点用 pair&lt;long long,long long&gt;，坐标绝对值不超过 10^12。允许零长度线段。</div>

## 思路 {#note-2}

<div class="notes">叉积判断两端是否跨过另一条线。四点共线时改看字典序区间的交。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>geo</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/06-geometry/08-segment-intersection.hpp" download>下载原始源码</a>
