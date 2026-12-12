# 威佐夫博弈

<p>复杂度 O(1)　·　两堆石子</p>

## 模板代码 {#implementation}

<div class="tools" data-key="wythoff"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "11-game-theory/03-wythoff.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ull</code>。

## 调用方式 {#note-0}

<div><code class="sample">bool win = wythoff_first_wins(a, b);</code></div>

## 注意事项 {#note-1}

<div class="notes">用整数比较代替浮点乘法，支持整个 uint64_t 范围。需要 __int128。</div>

## 思路 {#note-2}

<div class="notes">一次可以从一堆拿若干颗，或从两堆拿同样多。设 a ≤ b，d = b-a，必败当且仅当 a = floor(d·φ)。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>games</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/11-game-theory/03-wythoff.hpp" download>下载原始源码</a>
