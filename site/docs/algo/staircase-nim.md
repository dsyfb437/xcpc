# 阶梯 Nim

<p>复杂度 O(n)　·　a[0] 是地面，a[1] 是第一级台阶</p>

## 模板代码 {#implementation}

<div class="tools" data-key="staircase-nim"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "11-game-theory/04-staircase-nim.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div><code class="sample">bool win = staircase_first_wins(stones);</code></div>

## 注意事项 {#note-1}

<div class="notes">若读入只包含台阶 1 到 n，先在开头补一个 0。</div>

## 思路 {#note-2}

<div class="notes">每次选一级，把任意正数颗石子搬到下一级。搬到地面就不能再动。异或所有奇数级的石子数。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>games</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/11-game-theory/04-staircase-nim.hpp" download>下载原始源码</a>
