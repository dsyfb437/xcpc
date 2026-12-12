# 后缀平衡树（在线前插）

<p>复杂度 前插期望 O(log^2 n)，排名和取后缀期望 O(log n)　·　后缀编号稳定，排名 0-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="suffix-bst"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "10-strings/02-suffix/04-suffix-bst.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ull</code>。

## 调用方式 {#note-0}

<div><code class="sample">SuffixTreap tree;
int id = tree.prepend(ch);
int rank = tree.rank(id);
int suffix_id = tree.suffix_at(rank);</code></div>

## 注意事项 {#note-1}

<div class="notes">每次只能在整串前端加字节。编号 0 是空后缀，不入树，rank(0)=-1。当前起点是节点数减 id 再减 1。</div>

## 思路 {#note-2}

<div class="notes">新后缀写成首字节加已有后缀。Treap 比较首字节，相同则用子树大小求尾后缀排名。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/10-strings/02-suffix/04-suffix-bst.hpp" download>下载原始源码</a>
