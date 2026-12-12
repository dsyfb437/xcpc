# 数论分块

<p>复杂度 O(sqrt n)</p>

## 模板代码 {#implementation}

<div class="tools" data-key="div-blocks"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "05-number-theory/03-congruence/01-div-blocks.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用示例 {#note-0}

<div><code class="sample">暴力求 sum_{i=1}^{n} n / i（会超时），用分块：
__int128 s = 0;
div_blocks(n, [&amp;](ll l, ll r, ll q) { s += (r - l + 1) * q; });</code></div>

## 注意事项 {#note-1}

<div class="notes">n 非负。求和时答案可能超过 long long。

把 [1, n] 按 n / i 的取值分成 O(sqrt n) 段，每段内 n / i 相同。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>moremath</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/05-number-theory/03-congruence/01-div-blocks.hpp" download>下载原始源码</a>
