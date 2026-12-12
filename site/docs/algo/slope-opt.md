# 斜率优化（单调凸包）

<p>复杂度 每次插入和查询均摊 O(1)　·　查所有已插入直线的最小值</p>

## 模板代码 {#implementation}

<div class="tools" data-key="slope-opt"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "09-dynamic-programming/02-optimization/01-slope-opt.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div><code class="sample">MonotoneCHT hull; hull.add(k,b); hull.query(x) 求 min(k*x+b)。</code></div>

## 注意事项 {#note-1}

<div class="notes">斜率单调不增，查询 x 单调不减，查询前至少插入一条线。k、b、x 的绝对值不超过 10^18。</div>

## 思路 {#note-2}

<div class="notes">斜率从大到小插入，按交点先后删掉永远不会最优的线。查询 x 增大时从队头移走过时直线。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/09-dynamic-programming/02-optimization/01-slope-opt.hpp" download>下载原始源码</a>
