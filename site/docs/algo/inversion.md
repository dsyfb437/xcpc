# 圆反演（点、直线与圆）

<p>复杂度 O(1)　·　直线用 normal·(x-origin)=offset 表示</p>

## 模板代码 {#implementation}

<div class="tools" data-key="inversion"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "06-geometry/15-inversion.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ld</code>。

## 调用方式 {#note-0}

<div class="notes">invert_point、invert_line、invert_circle 都传 origin 和 R。后两者返回直线或圆的 variant。</div>

## 注意事项 {#note-1}

<div class="notes">R 和圆半径为正，法向量非零。中心点无有限反演像。eps 是判断经过中心的距离容差。</div>

## 思路 {#note-2}

<div class="notes">点沿原射线移动，原距离与新距离的乘积为 R^2。过反演中心的圆变直线，不过中心的圆仍为圆。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/06-geometry/15-inversion.hpp" download>下载原始源码</a>
