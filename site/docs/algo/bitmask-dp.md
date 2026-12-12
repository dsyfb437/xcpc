# 状压 DP（最小费用指派）

<p>复杂度 O(n 2^n)，空间 O(2^n)　·　人和任务 0-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="bitmask-dp"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "09-dynamic-programming/01-basic/04-bitmask-dp.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div class="notes">assignment_dp(cost) 返回每人分配一个不同任务的最小总费用。</div>

## 注意事项 {#note-1}

<div class="notes">cost 是 int 方阵，允许负费用。n 必须小于 31，实际建议 n &lt;= 22。</div>

## 思路 {#note-2}

<div class="notes">mask 记已选任务。已选数就是下一位人的编号，枚举没选过的任务转移。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>compatgraph</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/09-dynamic-programming/01-basic/04-bitmask-dp.hpp" download>下载原始源码</a>
