# A* 最短路

<p>复杂度 复杂度取决于估价。估价一致时 O(n+m log(2+m)) 时间　·　顶点 0-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="search-astar"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "14-misc/01-search/02-search-astar.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div><code class="sample">auto answer = astar_path(g, start, goal, estimate);
g[u] 每项是 {v, 边权}，有解时返回 {距离, 路径}。</code></div>

## 注意事项 {#note-1}

<div class="notes">边权非负，h 不得高估且 h(goal)=0。距离和 g+h 都要能放进 long long。</div>

## 思路 {#note-2}

<div class="notes">优先取 g+h 最小的点，g 是已走距离，h 是到终点的估价。遇到更短的走法会重新入堆。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/14-misc/01-search/02-search-astar.hpp" download>下载原始源码</a>
