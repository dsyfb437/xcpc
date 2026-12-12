# 启发式搜索（束搜索）

<p>复杂度 每层生成 K 个候选时，平均 O(K) 筛选时间和 O(K) 空间　·　按步数逐层扩展</p>

## 模板代码 {#implementation}

<div class="tools" data-key="search-heuristic"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "14-misc/01-search/07-search-heuristic.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。

## 调用方式 {#note-0}

<div><code class="sample">auto found = beam_search(start, width, max_depth, neighbors, goal, score);
neighbors(s) 给下一层状态，goal(s) 判断完成，score(s) 越小越好。</code></div>

## 注意事项 {#note-1}

<div class="notes">估价相同的状态保留哪一个不固定。被丢掉的状态可能通向解，返回空不代表无解。</div>

## 思路 {#note-2}

<div class="notes">每层只留下估价最小的 width 个状态，再从它们继续搜。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/14-misc/01-search/07-search-heuristic.hpp" download>下载原始源码</a>
