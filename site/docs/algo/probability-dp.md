# 期望 DP（带自环的拓扑状态）

<p>复杂度 O(n + m)　·　状态 0-based，非自环转移只去更大编号</p>

## 模板代码 {#implementation}

<div class="tools" data-key="probability-dp"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "09-dynamic-programming/03-special/01-probability-dp.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ld</code>。

## 调用方式 {#note-0}

<div class="notes">expected_absorption(transitions) 返回各状态到终止状态的期望步数，转移为 {v,p}。</div>

## 注意事项 {#note-1}

<div class="notes">空转移表是终止状态。非终止状态概率和为 1，概率非负。无法保证最终终止时返回无穷大。</div>

## 思路 {#note-2}

<div class="notes">E[u] = 1 + sum(p E[v])。把自环项移到左边，再除以单步离开当前状态的概率。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/09-dynamic-programming/03-special/01-probability-dp.hpp" download>下载原始源码</a>
