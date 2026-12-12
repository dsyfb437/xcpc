# 离散化

<p>复杂度 O(n log n)　·　名次 1-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="discretization"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "01-basics/04-discretization.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用示例 {#note-0}

<div><code class="sample">vector&lt;ll&gt; sorted; auto rank = discretize(a, sorted);  // rank[i] 在 1..k</code></div>

## 思路 {#note-1}

<div class="notes">值域很大但只有 n 个不同值时，把值压成 1..k 的名次，方便开数组。

返回 rank，rank[i] 是 a[i] 的名次（1..k）；sorted 是去重排序后的值，
满足 sorted[rank[i] - 1] == a[i]。原数组不动。
不需要反查原值时用单参数版本；空数组返回空。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>basic</code>、<code>advanced</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/01-basics/04-discretization.hpp" download>下载原始源码</a>
