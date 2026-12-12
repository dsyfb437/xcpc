# 最少颜色染色（DSATUR 搜索）

<p>复杂度 最坏指数级　·　点和颜色 0-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="coloring"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "03-graphs/05-others/08-coloring.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。

## 调用方式 {#note-0}

<div><code class="sample">auto [k, color] = minimum_coloring(g); k 是色数，color[u] 是点 u 的颜色。</code></div>

## 注意事项 {#note-1}

<div class="notes">输入为无自环的无向图，只适合小图。空图返回 0 色。</div>

## 思路 {#note-2}

<div class="notes">优先染相邻颜色种类最多的点，先试已经用过的颜色，再试一种新颜色。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/03-graphs/05-others/08-coloring.hpp" download>下载原始源码</a>
