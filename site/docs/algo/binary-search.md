# 整数二分

<p>复杂度 O(log n)</p>

## 模板代码 {#implementation}

<div class="tools" data-key="binary-search"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "01-basics/01-binary-search.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用示例 {#note-0}

<div><code class="sample">first_true(0, 1e9, [&amp;](ll x) { return x * x &gt;= n; })</code></div>

## 注意事项 {#note-1}

<div class="notes">check 必须单调：first_true 要求先全 false 后全 true，last_true 要求先全 true 后全 false。区间内必须至少有一个满足的位置，否则返回值没有意义（不会报错，也不返回 -1）。</div>

## 思路 {#note-2}

<div class="notes">在单调区间 [lo, hi] 上找第一个（first_true）或最后一个（last_true）满足 check 的位置。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>basic</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/01-basics/01-binary-search.hpp" download>下载原始源码</a>
