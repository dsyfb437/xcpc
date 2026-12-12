# 可持久化二进制 Trie

<p>复杂度 插入和查询 O(32)　·　无符号 32 位键，根 0 表示空</p>

## 模板代码 {#implementation}

<div class="tools" data-key="persistent-trie"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "08-data-structures/04-persistent/03-persistent-trie.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。

## 调用方式 {#note-0}

<div><code class="sample">PersistentXorTrie t; int r=t.insert(old,x); t.max_xor(newer,older,x) 查最大异或值。</code></div>

## 注意事项 {#note-1}

<div class="notes">older 的多重集必须包含于 newer。版本差为空时返回 nullopt。</div>

## 思路 {#note-2}

<div class="notes">按二进制位复制插入路径。用两版本的子树计数差限制候选集合，尽量走与 x 相反的位。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/08-data-structures/04-persistent/03-persistent-trie.hpp" download>下载原始源码</a>
