# SG 函数

<p>复杂度 O(n+m)，m 是合法操作总数　·　状态从 0 编号，后继编号必须小于当前状态</p>

## 模板代码 {#implementation}

<div class="tools" data-key="sg-function"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "11-game-theory/02-sg-function.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。

## 调用方式 {#note-0}

<div><code class="sample">auto sg = grundy_numbers(moves);
只有一个游戏时，sg[start] != 0 就是先手必胜。</code></div>

## 注意事项 {#note-1}

<div class="notes">适用于双方走法相同、无环、走不了就输的游戏。</div>

## 思路 {#note-2}

<div class="notes">一个状态的 SG 值是所有后继 SG 值的 mex。几个独立子游戏每回合只能动其中一个时，把它们的 SG 值异或。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>dp</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/11-game-theory/02-sg-function.hpp" download>下载原始源码</a>
