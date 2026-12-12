# 普通莫队（区间不同数个数）

<p>复杂度 排序 O(n log n + q log q)，移动 O((n+q)√n)　·　区间 [l,r)，0-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="mo-algorithm"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "14-misc/03-mo/01-mo-algorithm.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div><code class="sample">auto ans = mo_distinct(a, queries);
queries 每项是 {l,r}，答案按输入顺序返回。</code></div>

## 注意事项 {#note-1}

<div class="notes">窗口初始为空。先扩张再收缩，避免删掉窗口之外的数。</div>

## 思路 {#note-2}

<div class="notes">左端点分块。同一块里右端点蛇形排序，移动端点时只更新进出区间的数。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>dp</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/14-misc/03-mo/01-mo-algorithm.hpp" download>下载原始源码</a>
