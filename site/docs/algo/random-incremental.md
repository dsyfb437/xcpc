# 随机增量法（二维线性规划）

<p>复杂度 随机期望 O(n)　·　约束 a*x + b*y &lt;= c</p>

## 模板代码 {#implementation}

<div class="tools" data-key="random-incremental"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "06-geometry/14-random-incremental.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ull</code>、<code>ld</code>。

## 调用方式 {#note-0}

<div class="notes">linear_program_2d(planes, dx, dy, bound, seed) 在给定盒内最大化 dx*x + dy*y，返回 {x,y} 或 nullopt。</div>

## 注意事项 {#note-1}

<div class="notes">可行域与 [-bound,bound]^2 取交，bound 为正。输入为长双精度，近似平行时留意 eps。</div>

## 思路 {#note-2}

<div class="notes">打乱约束。若当前最优点被新直线排除，最优点就在这条边界上，把之前的约束投到直线上取可行区间。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/06-geometry/14-random-incremental.hpp" download>下载原始源码</a>
