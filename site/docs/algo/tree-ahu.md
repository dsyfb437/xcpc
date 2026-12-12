# AHU 树同构

<p>复杂度 O(n log n)，n 是两棵树的总点数　·　点 1-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="tree-ahu"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "02-trees/15-tree-ahu.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。

## 调用方式 {#note-0}

<div class="notes">tree_isomorphic(g, h) 判断两棵无根树是否同构。</div>

## 注意事项 {#note-1}

<div class="notes">输入为无权无向树，空树用长度为 1 的邻接表表示。</div>

## 思路 {#note-2}

<div class="notes">把儿子的类型编号排序后作为当前点的类型。无根树以中心为根，
两个中心时分别比较。两棵树共用编号表，比较结果没有哈希碰撞。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/02-trees/15-tree-ahu.hpp" download>下载原始源码</a>
