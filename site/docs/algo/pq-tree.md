# PQ 树（连续区间约束）

<p>复杂度 每条约束期望 O(n + k)，k 是输入组长度　·　元素 0 到 n - 1</p>

## 模板代码 {#implementation}

<div class="tools" data-key="pq-tree"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "08-data-structures/05-dynamic-tree/05-pq-tree.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。

## 调用方式 {#note-0}

<div><code class="sample">PQTree t(n); t.constrain(group) 要求 group 连续，成功返回 true。t.frontier() 取一个可行排列。</code></div>

## 注意事项 {#note-1}

<div class="notes">同一组可重复给出元素。失败时保留先前约束。此版每次扫描整树，适合中小规模。</div>

## 思路 {#note-2}

<div class="notes">P 节点儿子可重排，Q 节点只可整体反向。每次把选中元素收成一块，非根的混合子树要把选中块贴到端点。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/08-data-structures/05-dynamic-tree/05-pq-tree.hpp" download>下载原始源码</a>
