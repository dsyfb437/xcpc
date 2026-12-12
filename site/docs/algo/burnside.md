# Burnside 引理

<p>复杂度 O(g)，另计不动点统计　·　g 个群元素</p>

## 模板代码 {#implementation}

<div class="tools" data-key="burnside"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "05-number-theory/04-combinatorics/03-burnside.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ull</code>。

## 调用方式 {#note-0}

<div class="notes">burnside_orbits(fixed) 返回轨道数，fixed[i] 是第 i 个群元素固定的对象数。</div>

## 注意事项 {#note-1}

<div class="notes">必须包含群里的每个元素，包括单位元。输入非空，传的是精确计数，需要 128 位整数累加。</div>

## 思路 {#note-2}

<div class="notes">每个群元素数出被它固定的对象，再取平均，就是轨道数。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/05-number-theory/04-combinatorics/03-burnside.hpp" download>下载原始源码</a>
