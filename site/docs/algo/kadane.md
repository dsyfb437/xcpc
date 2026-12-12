# 最大子段和与端点

<p>复杂度 O(n)，额外空间 O(1)　·　非空数组，0-based，返回 {和,l,r}，区间 [l,r)，子段和不溢出 ll</p>

## 模板代码 {#implementation}

<div class="tools" data-key="kadane"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "01-basics/15-kadane.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用示例 {#note-0}

<div><code class="sample">auto [best,l,r] = kadane(a);</code></div>

## 使用提示 {#note-1}

<div class="notes tip">全负时仍返回一个元素。多个最优区间并列时，先取右端点最小的，再取左端点最小的。</div>

<a class="raw" href="../../snippets/01-basics/15-kadane.hpp" download>下载原始源码</a>
