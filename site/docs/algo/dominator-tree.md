# 支配树（Lengauer–Tarjan）

<p>复杂度 O((n + m) log n)　·　点 0-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="dominator-tree"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "03-graphs/03-connectivity/08-dominator-tree.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。

## 调用方式 {#note-0}

<div class="notes">dominator_tree(g, root) 返回每个点的直接支配点。</div>

## 注意事项 {#note-1}

<div class="notes">输入非空有向图，根和不可达点的答案是 -1。DFS 和路径压缩都使用显式栈。</div>

## 思路 {#note-2}

<div class="notes">按 DFS 编号从大到小求半支配点。带最小值的祖先压缩用于 eval，最后把候选父亲修正成直接支配点。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/03-graphs/03-connectivity/08-dominator-tree.hpp" download>下载原始源码</a>
