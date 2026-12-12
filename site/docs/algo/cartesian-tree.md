# 笛卡尔树

<p>复杂度 O(n)　·　点编号按输入从 0 起，空为 -1</p>

## 模板代码 {#implementation}

<div class="tools" data-key="cartesian-tree"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "08-data-structures/03-balanced-tree/04-cartesian-tree.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div class="notes">cartesian_tree(a) 返回 {根, 左儿子表, 右儿子表}。</div>

## 注意事项 {#note-1}

<div class="notes">按值建小根堆，中序遍历是原数组顺序。相等时较早位置在上方。</div>

## 思路 {#note-2}

<div class="notes">从左到右用单调栈维护当前右链。被弹出的最后一个点是新点的左儿子，新点是栈顶的右儿子。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/08-data-structures/03-balanced-tree/04-cartesian-tree.hpp" download>下载原始源码</a>
