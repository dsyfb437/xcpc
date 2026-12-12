# 非公平组合游戏（双方走法不同）

<p>复杂度 O(n+m)，m 是双方走法总数　·　后继编号必须小于当前状态</p>

## 模板代码 {#implementation}

<div class="tools" data-key="partizan"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "11-game-theory/08-partizan.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。

## 调用方式 {#note-0}

<div><code class="sample">auto result = partizan_outcomes(left_moves, right_moves);
result[u].left_starts 和 result[u].right_starts 都是问左方能不能赢。</code></div>

## 注意事项 {#note-1}

<div class="notes">双方轮流走，走不了就输。几个子游戏一起玩时，状态要包含所有子局面。</div>

## 思路 {#note-2}

<div class="notes">分别算左方先走、右方先走时左方能不能赢。左方找能赢的一步，右方找能让左方输的一步。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>games</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/11-game-theory/08-partizan.hpp" download>下载原始源码</a>
