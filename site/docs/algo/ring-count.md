# 无向简单环计数

<p>复杂度 O(n^2 2^n)　·　点 0-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="ring-count"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "03-graphs/03-connectivity/11-ring-count.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ull</code>。

## 调用方式 {#note-0}

<div class="notes">count_simple_cycles(adj) 返回所有长度至少 3 的环数，adj 是 0/1 邻接矩阵。</div>

## 注意事项 {#note-1}

<div class="notes">简单无向图，正反方向只计一次。建议 n &lt;= 18，空间 O(n 2^n)。</div>

## 思路 {#note-2}

<div class="notes">固定环中编号最小的点 s。状压 DP 数从 s 到每个末点的简单路径，能连回 s 就闭环。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>compatgraph</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/03-graphs/03-connectivity/11-ring-count.hpp" download>下载原始源码</a>
