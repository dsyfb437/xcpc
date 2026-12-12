# Kahan 求和

<p>复杂度 O(n) 时间，O(1) 空间</p>

## 模板代码 {#implementation}

<div class="tools" data-key="kahan"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button></div>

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

<a class="raw" href="../../snippets/14-misc/05-others/09-kahan.hpp" download>下载原始源码</a>
