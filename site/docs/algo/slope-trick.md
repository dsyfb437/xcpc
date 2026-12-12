# Slope Trick（凸分段线性函数）

<p>复杂度 加折线 O(log n)，平移和取最小 O(1)　·　初始 f(x)=0</p>

## 模板代码 {#implementation}

<div class="tools" data-key="slope-trick"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "09-dynamic-programming/02-optimization/05-slope-trick.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div><code class="sample">SlopeTrick f; f.add_abs(a); f.add_x_minus(a); f.add_minus_x(a); f.shift(a,b); f.minimum()。</code></div>

## 注意事项 {#note-1}

<div class="notes">shift(a,b) 要求 a&lt;=b，把 f 改成 min_{x-b&lt;=y&lt;=x-a} f(y)。所有坐标和偏移运算须放进 long long。</div>

## 思路 {#note-2}

<div class="notes">用左右两个堆记斜率变化点。加 max(x-a,0) 或 max(a-x,0) 时搬移堆顶，同时修正最小值。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/09-dynamic-programming/02-optimization/05-slope-trick.hpp" download>下载原始源码</a>
