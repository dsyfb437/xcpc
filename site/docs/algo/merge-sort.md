# 归并排序 / 逆序对

<p>复杂度 O(n log n)　·　数组 0-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="merge-sort"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "01-basics/06-merge-sort.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用示例 {#note-0}

<div><code class="sample">ll inv = count_inversions(a);</code></div>

## 思路 {#note-1}

<div class="notes">返回逆序对数（i &lt; j 且 a[i] &gt; a[j] 的对数）。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>basic</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/01-basics/06-merge-sort.hpp" download>下载原始源码</a>
