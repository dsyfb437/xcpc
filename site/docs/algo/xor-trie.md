# 可删除 01-Trie

<p>复杂度 单次 O(32)　·　无符号 32 位，可重复，返回异或值，空集返回 nullopt。删除不回收节点</p>

## 模板代码 {#implementation}

<div class="tools" data-key="xor-trie"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "08-data-structures/01-basic/13-xor-trie.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。

## 调用示例 {#note-0}

<div><code class="sample">XorTrie t;
t.insert(5);
auto mx = t.best(3);
auto mn = t.best(3, false);
t.erase(5);</code></div>

## 使用提示 {#note-1}

<div class="notes tip">best(x) 返回最大异或值。第二个参数传 false 求最小值。删除不存在的数返回 false。</div>

<a class="raw" href="../../snippets/08-data-structures/01-basic/13-xor-trie.hpp" download>下载原始源码</a>
