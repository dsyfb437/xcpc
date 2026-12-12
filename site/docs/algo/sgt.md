# 替罪羊树（有序多重集）

<p>复杂度 单次均摊 O(log n)　·　编号 0 表示空，k 从 1 起</p>

## 模板代码 {#implementation}

<div class="tools" data-key="sgt"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "08-data-structures/03-balanced-tree/03-sgt.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div><code class="sample">ScapegoatMultiset t; t.insert(x); t.erase(x); t.count_less(x); t.kth(k)。</code></div>

## 注意事项 {#note-1}

<div class="notes">重复值按次数计，erase 只删一个。k 超出范围返回 nullopt，删除的节点编号不回收。</div>

## 思路 {#note-2}

<div class="notes">用计数做惰性删除。子树太偏或失效点太多时，中序收集活点并重新建成平衡树。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/08-data-structures/03-balanced-tree/03-sgt.hpp" download>下载原始源码</a>
