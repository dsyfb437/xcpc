# 欧拉函数

<p>复杂度 单点 O(sqrt(n))，整表 O(n)　·　整表下标 0 到 n</p>

## 模板代码 {#implementation}

<div class="tools" data-key="euler-phi"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "05-number-theory/01-basic/07-euler-phi.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div class="notes">euler_phi(n) 查单点，phi_table(n) 得到 1 到 n 的欧拉函数。</div>

## 注意事项 {#note-1}

<div class="notes">单点 n 为正整数，phi(1) = 1。整表的 phi[0] 留为 0。</div>

## 思路 {#note-2}

<div class="notes">每个不同质因子 p 让答案乘上 (p - 1) / p。整表用线性筛逐个扩展最小质因子。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>math</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/05-number-theory/01-basic/07-euler-phi.hpp" download>下载原始源码</a>
