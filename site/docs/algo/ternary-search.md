# 三分

<p>复杂度 O(log n · f) 或者 O(100 · f)</p>

## 模板代码 {#implementation}

<div class="tools" data-key="ternary-search"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "01-basics/03-ternary-search.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>、<code>ld</code>。

## 调用示例 {#note-0}

<div><code class="sample">ll pos = ternary_max(0, n, [&amp;](ll x) { return f(x); });</code></div>

## 注意事项 {#note-1}

<div class="notes">函数有平台（连续相等）时三分可能失效，用之前先确认严格单峰。</div>

## 思路 {#note-2}

<div class="notes">单峰函数求最大值，f 先增后减。求最小值就把比较反过来。整数版最后至多剩 4 个点暴力扫；实数版迭代 100 次。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>basic</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/01-basics/03-ternary-search.hpp" download>下载原始源码</a>
