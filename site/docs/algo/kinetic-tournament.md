# 动态锦标赛树（随时间变化的最大直线值）

<p>复杂度 改线 O(log n)，取最大 O(1)，推进时间按失效节点计　·　直线编号 0-based，时间为整数</p>

## 模板代码 {#implementation}

<div class="tools" data-key="kinetic-tournament"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "08-data-structures/02-segment-tree/08-kinetic-tournament.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div><code class="sample">KineticTournament t(lines,time); t.advance(time); t.replace(i,line); t.maximum() 返回 {值,编号}。</code></div>

## 注意事项 {#note-1}

<div class="notes">直线集非空，时间只增不减。用 __int128 保存值和交点。大量证书同时失效时，一次推进可能访问整树。</div>

## 思路 {#note-2}

<div class="notes">每个节点存当前赢家和下次可能换赢家的时刻。时间前进后，只递归更新已失效的子树。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/08-data-structures/02-segment-tree/08-kinetic-tournament.hpp" download>下载原始源码</a>
