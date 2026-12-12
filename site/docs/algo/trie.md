# Trie（字符串多重集）

<p>复杂度 单次 O(L)　·　节点 0 为根</p>

## 模板代码 {#implementation}

<div class="tools" data-key="trie"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "10-strings/03-trie-hash/03-trie.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。

## 调用方式 {#note-0}

<div><code class="sample">StringTrie trie;
trie.insert(word);
int copies = trie.count(word);
int with_prefix = trie.prefix_count(prefix);
trie.erase(word);  // 删掉一份</code></div>

## 注意事项 {#note-1}

<div class="notes">字符为小写字母，支持空串和重复串。删除不存在的单词返回 false，节点不回收。</div>

## 思路 {#note-2}

<div class="notes">沿字符边走，经过的节点加前缀计数，终点另记完整单词计数。删除时沿同一路径减去。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>strings</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/10-strings/03-trie-hash/03-trie.hpp" download>下载原始源码</a>
