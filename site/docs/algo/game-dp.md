# 博弈 DP（先手是否必胜）

<p>复杂度 O(n+m)　·　后继编号必须小于当前状态</p>

## 模板代码 {#implementation}

<div class="tools" data-key="game-dp"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "11-game-theory/06-game-dp.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。

## 调用方式 {#note-0}

<div><code class="sample">auto win = game_win_states(moves);
bool first_wins = win[start];</code></div>

## 注意事项 {#note-1}

<div class="notes">moves[u] 写从 u 出发的一步走法。双方合法走法相同，平局和有环的图要另处理。</div>

## 思路 {#note-2}

<div class="notes">只要能一步走到对手必败的状态，当前就必胜。没有合法走法时当前必败。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>games</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/11-game-theory/06-game-dp.hpp" download>下载原始源码</a>
