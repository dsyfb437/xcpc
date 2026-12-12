# 可持久化可并堆（左偏堆）

<p>复杂度 合并、插入、弹出 O(log n)　·　根 0 表示空</p>

## 模板代码 {#implementation}

<div class="tools" data-key="persistent-heap"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "08-data-structures/04-persistent/04-persistent-heap.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div><code class="sample">PersistentHeap h; int r=h.push(old,x); h.top(r); r=h.pop(r); r=h.merge(a,b)。</code></div>

## 注意事项 {#note-1}

<div class="notes">小根堆，top 和 pop 要求非空。两版本允许共享节点，合并按两份多重集计数。</div>

## 思路 {#note-2}

<div class="notes">每次选键更小的根，只复制右链上访问到的节点，回溯时恢复左偏性质。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/08-data-structures/04-persistent/04-persistent-heap.hpp" download>下载原始源码</a>
