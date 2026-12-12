# Kahan 求和

<p>复杂度 O(n) 时间，O(1) 空间</p>

## 模板代码 {#implementation}

<div class="tools" data-key="kahan"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "14-misc/05-others/09-kahan.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。

## 调用方式 {#note-0}

<div><code class="sample">double total = kahan_sum(a);</code></div>

## 注意事项 {#note-1}

<div class="notes">输入和中间结果应为有限值。别开 -ffast-math，编译器可能把补偿项优化掉。</div>

## 思路 {#note-2}

<div class="notes">每次相加后，记住这一轮舍入丢掉的低位。下一轮先把它补回来。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>compat</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/14-misc/05-others/09-kahan.hpp" download>下载原始源码</a>
