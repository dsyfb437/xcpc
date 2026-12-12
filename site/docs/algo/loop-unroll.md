# 循环展开（四路求和）

<p>复杂度 O(n) 时间，O(1) 空间　·　0-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="loop-unroll"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "13-optimization/03-loop-unroll.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div><code class="sample">long long sum = sum_unrolled(a);</code></div>

## 注意事项 {#note-1}

<div class="notes">部分和也要在 long long 范围内。编译器有时会自己展开，是否更快要实测。</div>

## 思路 {#note-2}

<div class="notes">每轮处理四项，分别累加。最后单独处理不足四项的尾巴。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>compat</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/13-optimization/03-loop-unroll.hpp" download>下载原始源码</a>
