# 单调栈 / 单调队列

<p>复杂度 O(n)　·　数组下标 0-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="monotonic"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "08-data-structures/01-basic/05-monotonic.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用示例 {#note-0}

<div><code class="sample">vector&lt;int&gt; L = previous_less(a);   // 左边第一个 &lt; a[i] 的下标，没有为 -1
vector&lt;int&gt; R = next_greater(a);    // 右边第一个 &gt; a[i] 的下标
vector&lt;ll&gt; mn = window_min(a, k);   // 每个长度 k 窗口的最小值</code></div>

## 注意事项 {#note-1}

<div class="notes">window_min 的 k 必须为正，k 大于数组长度时返回空数组。</div>

## 说明 {#note-2}

<div class="notes">单调栈：求每个位置左边（或右边）第一个更小/更大的位置。
单调队列：定长滑动窗口的最值。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>ds</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/08-data-structures/01-basic/05-monotonic.hpp" download>下载原始源码</a>
