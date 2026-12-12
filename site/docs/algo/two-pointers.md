# 双指针 / 尺取

<p>复杂度 O(n)　·　数组 0-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="two-pointers"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "01-basics/07-two-pointers.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div><code class="sample">int len = longest_window(a, limit); 返回和不超过 limit 的最长长度。</code></div>

## 注意事项 {#note-1}

<div class="notes">元素非负，窗口和用 long long 保存。没有合法非空窗口时返回 0。</div>

## 思路 {#note-2}

<div class="notes">右端每次加一项，和超限就从左边删，留下最长的合法后缀。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>basic</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/01-basics/07-two-pointers.hpp" download>下载原始源码</a>
