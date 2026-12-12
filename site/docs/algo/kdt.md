# 二维 K-D Tree（静态最近点）

<p>复杂度 建树 O(n log n)，查询最坏 O(n)　·　点编号按输入从 0 起</p>

## 模板代码 {#implementation}

<div class="tools" data-key="kdt"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "08-data-structures/06-others/03-kdt.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div><code class="sample">KDTree t(points); t.nearest(x,y,exclude) 返回 {距离平方,原编号}。</code></div>

## 注意事项 {#note-1}

<div class="notes">整数坐标绝对值不超过 10^12。exclude 默认 -1，无候选返回 nullopt。相同距离可返回任一点。</div>

## 思路 {#note-2}

<div class="notes">交替按 x、y 切中位数，每个子树存包围盒。先搜离查询点更近的盒，按盒到点的距离下界剪枝。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/08-data-structures/06-others/03-kdt.hpp" download>下载原始源码</a>
