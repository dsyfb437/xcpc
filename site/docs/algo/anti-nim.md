# 反 Nim（拿最后一颗就输）

<p>复杂度 O(n)　·　石堆从 0 编号</p>

## 模板代码 {#implementation}

<div class="tools" data-key="anti-nim"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "11-game-theory/05-anti-nim.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div><code class="sample">bool win = misere_nim_first_wins(piles);</code></div>

## 注意事项 {#note-1}

<div class="notes">允许空堆。石子全部取空后，轮到的人赢。</div>

## 思路 {#note-2}

<div class="notes">有一堆至少两颗时按普通 Nim 判。否则，非空堆数为偶数时先手赢。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>games</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/11-game-theory/05-anti-nim.hpp" download>下载原始源码</a>
