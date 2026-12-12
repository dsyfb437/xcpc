# 迭代加深搜索（IDDFS）

<p>复杂度 最坏指数级时间，O(n) 额外空间　·　顶点 0-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="search-iterative-deepening"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "14-misc/01-search/06-search-iterative-deepening.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。

## 调用方式 {#note-0}

<div><code class="sample">auto path = iddfs_path(g, start, goal, max_depth);
返回步数最少的路径，步数上限内无解时返回空数组。</code></div>

## 注意事项 {#note-1}

<div class="notes">边权都为 1。只能标记当前路径，回溯时记得取消。</div>

## 思路 {#note-2}

<div class="notes">先只搜 0 步，然后搜 1 步、2 步。每轮用 DFS，当前路径上的点不重复走。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/14-misc/01-search/06-search-iterative-deepening.hpp" download>下载原始源码</a>
