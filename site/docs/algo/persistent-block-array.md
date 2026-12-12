# 可持久化块状数组

<p>复杂度 修改 O(n/B + B)，读取 O(1)　·　位置与版本号 0-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="persistent-block-array"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "08-data-structures/04-persistent/05-persistent-block-array.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。

## 调用方式 {#note-0}

<div><code class="sample">PersistentBlocks&lt;T&gt; a(values); int v=a.set(old,i,x); a.get(v,i)。</code></div>

## 注意事项 {#note-1}

<div class="notes">版本 0 是初值，旧版本可继续分支。需要可复制的元素类型，默认块长取 sqrt(n)。</div>

## 思路 {#note-2}

<div class="notes">一个版本存各块的共享指针。单点修改时复制指针表，再复制要改的那一块。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/08-data-structures/04-persistent/05-persistent-block-array.hpp" download>下载原始源码</a>
