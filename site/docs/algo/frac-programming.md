# 分数规划（恰选 k 项，最大化总价值 / 总重量）

<p>复杂度 每轮平均 O(n)，默认二分 80 轮　·　value[i] 与 weight[i] 对应</p>

## 模板代码 {#implementation}

<div class="tools" data-key="frac-programming"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "14-misc/05-others/04-frac-programming.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ld</code>。

## 调用方式 {#note-0}

<div><code class="sample">auto ratio = max_k_ratio(value, weight, k);</code></div>

## 注意事项 {#note-1}

<div class="notes">重量严格为正，1 ≤ k ≤ n。用 long double，结果为近似值。</div>

## 思路 {#note-2}

<div class="notes">二分答案 x。选 k 个最大的 value[i]-x·weight[i]，和非负就能达到 x。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>compat</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/14-misc/05-others/04-frac-programming.hpp" download>下载原始源码</a>
