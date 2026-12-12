# 跳表（有序多重集）

<p>复杂度 单次期望 O(log n)　·　节点编号 0 用作表头和空指针</p>

## 模板代码 {#implementation}

<div class="tools" data-key="skiplist"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "08-data-structures/03-balanced-tree/05-skiplist.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>、<code>ull</code>。

## 调用方式 {#note-0}

<div><code class="sample">SkipList s(seed); s.insert(x); s.erase(x); s.count(x); s.lower_bound(x)。</code></div>

## 注意事项 {#note-1}

<div class="notes">允许重复，erase 只删一个。lower_bound 找不到时返回 nullopt。</div>

## 思路 {#note-2}

<div class="notes">从最高层向右找，走不动就下降。新节点高度随机，修改时只接回有这层的前驱。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>compatds</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/08-data-structures/03-balanced-tree/05-skiplist.hpp" download>下载原始源码</a>
