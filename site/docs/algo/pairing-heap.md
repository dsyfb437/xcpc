# 配对堆（可减键小根堆）

<p>复杂度 插入 O(1)，弹出均摊 O(log n)　·　push 返回节点编号</p>

## 模板代码 {#implementation}

<div class="tools" data-key="pairing-heap"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "08-data-structures/01-basic/07-pairing-heap.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div><code class="sample">PairingHeap heap; int id=heap.push(x); heap.decrease(id,y); heap.top(); heap.pop()。</code></div>

## 注意事项 {#note-1}

<div class="notes">top 和 pop 要求非空，decrease 的编号必须仍在堆中且 y 不大于旧值。弹出后的编号不复用。</div>

## 思路 {#note-2}

<div class="notes">合并时让键大的根挂到键小的根下。弹出时先两两合并儿子，再倒序合并结果。减键先断开节点再并回根。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/08-data-structures/01-basic/07-pairing-heap.hpp" download>下载原始源码</a>
