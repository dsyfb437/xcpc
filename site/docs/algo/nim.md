# Nim 游戏

<p>复杂度 O(n)　·　石堆从 0 编号</p>

## 模板代码 {#implementation}

<div class="tools" data-key="nim"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "11-game-theory/01-nim.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div><code class="sample">auto move = nim_move(piles);
有解时返回 {堆编号, 取完后剩几颗}。nullopt 表示必败。</code></div>

## 注意事项 {#note-1}

<div class="notes">每堆石子数非负。返回的是剩余数量。</div>

## 思路 {#note-2}

<div class="notes">每次只能从一堆取走任意正数颗，拿走最后一颗的人赢。各堆异或为 0 时先手必败。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>dp</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/11-game-theory/01-nim.hpp" download>下载原始源码</a>
