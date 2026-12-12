# 整体二分（带单点修改的区间第 k 小）

<p>复杂度 离散化 O((n+q) log(2+n+q))，二分 O((n+q) log(2+n) log(2+V))，空间 O(n+q)　·　位置 0-based，区间 [l,r)，k 从 1 开始</p>

## 模板代码 {#implementation}

<div class="tools" data-key="parallel-binsearch"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "14-misc/02-offline/03-parallel-binsearch.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div><code class="sample">vector&lt;RangeKthOp&gt; ops = {RangeKthQuery{0, 5, 3}, RangeKthChange{2, 9}};
auto answer = offline_range_kth(a, ops);</code></div>

## 注意事项 {#note-1}

<div class="notes">V 是不同值数。修改和查询一起传入，答案只按查询顺序返回。k 必须在 1 到区间长度之间。</div>

## 思路 {#note-2}

<div class="notes">按值域二分。按操作原顺序扫，用树状数组数当前区间里有多少值 ≤ mid。查询据此分到左右，去右边时扣掉这些数。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>advanced</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/14-misc/02-offline/03-parallel-binsearch.hpp" download>下载原始源码</a>
