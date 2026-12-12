# 实数二分

<p>复杂度 O(100)</p>

## 模板代码 {#implementation}

<div class="tools" data-key="real-binary-search"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "01-basics/02-real-binary-search.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ld</code>。

## 调用方式 {#note-0}

<div><code class="sample">ld x = real_first_true(0, 1e9, [&amp;](ld m) { return m * m &gt;= v; });</code></div>

## 注意事项 {#note-1}

<div class="notes">端点有限且 lo ≤ hi。精度受初始区间宽度和浮点舍入限制，端点很大时不能保证 1e-12 的绝对误差。</div>

## 思路 {#note-2}

<div class="notes">check 单调时，在实数区间 [lo, hi] 上找边界，固定迭代 100 次。
check 的单调性：real_first_true 先假后真，real_last_true 先真后假。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>basic</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/01-basics/02-real-binary-search.hpp" download>下载原始源码</a>
