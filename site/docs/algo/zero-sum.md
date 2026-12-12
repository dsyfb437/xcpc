# 零和游戏（最大化分差）

<p>复杂度 O(n+m)　·　后继编号必须小于当前状态</p>

## 模板代码 {#implementation}

<div class="tools" data-key="zero-sum"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "11-game-theory/07-zero-sum.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div><code class="sample">auto best = zero_sum_scores(moves);
moves[u] 中每项是 {下一个状态, 这一步拿到的分}。</code></div>

## 注意事项 {#note-1}

<div class="notes">终点分差为 0，奖励允许为负。中间结果须在 long long 范围内。</div>

## 思路 {#note-2}

<div class="notes">best[u] 按当前玩家的视角记分差。走一步拿到 reward，接着换对方走，所以这一步的结果是 reward - best[v]。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>games</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/11-game-theory/07-zero-sum.hpp" download>下载原始源码</a>
