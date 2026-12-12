# 霍夫曼树

<p>复杂度 O(n log n)　·　编码长度与输入顺序一致</p>

## 模板代码 {#implementation}

<div class="tools" data-key="huffman-tree"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "08-data-structures/03-balanced-tree/06-huffman-tree.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div><code class="sample">auto [cost,length] = huffman_lengths(weight);</code></div>

## 注意事项 {#note-1}

<div class="notes">权值非负，可为 0。单个符号的编码长度按 0 计，代价用 __int128。</div>

## 思路 {#note-2}

<div class="notes">每次把权最小的两棵树合并。合并权累加就是带权路径长度，从最终根遍历得到各符号的编码长度。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/08-data-structures/03-balanced-tree/06-huffman-tree.hpp" download>下载原始源码</a>
