# 块状链表（插入、删除、取值）

<p>复杂度 单次 O(n/B + B)　·　位置从 0 起</p>

## 模板代码 {#implementation}

<div class="tools" data-key="block-list"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "08-data-structures/01-basic/08-block-list.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。

## 调用方式 {#note-0}

<div><code class="sample">BlockList&lt;T&gt; a(B); a.insert(pos,x); a.erase(pos); a.at(pos)。</code></div>

## 注意事项 {#note-1}

<div class="notes">B 至少为 1，通常取预计最大长度的平方根。插入位置可以是当前末尾，取值和删除必须在已有元素内。</div>

## 思路 {#note-2}

<div class="notes">链表中每个节点存一小段连续数组。块太大就拆开，删除导致块太小就和下一块合并。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/08-data-structures/01-basic/08-block-list.hpp" download>下载原始源码</a>
