# 爬山算法（最小化）

<p>复杂度 每轮遍历一次邻域，最多 max_steps 轮</p>

## 模板代码 {#implementation}

<div class="tools" data-key="hill-climbing"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "14-misc/04-random/03-hill-climbing.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。

## 调用方式 {#note-0}

<div><code class="sample">auto best = hill_climb(start, 1000, neighbors, cost);
neighbors(state) 返回邻居，cost(state) 越小越好。</code></div>

## 注意事项 {#note-1}

<div class="notes">可能卡在局部最优或平台。邻居太多时，可以只给一批候选。</div>

## 思路 {#note-2}

<div class="notes">每轮选代价最小的邻居。走一步不能严格变好就停。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/14-misc/04-random/03-hill-climbing.hpp" download>下载原始源码</a>
