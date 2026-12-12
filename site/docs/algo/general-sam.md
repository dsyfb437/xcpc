# 广义后缀自动机（Trie 建 SAM）

<p>复杂度 固定字母表 O(S)，S 为总长度　·　状态 0 为初态</p>

## 模板代码 {#implementation}

<div class="tools" data-key="general-sam"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "10-strings/02-suffix/05-general-sam.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div><code class="sample">GeneralSAM sam(words);
bool found = sam.contains(pattern);
long long kinds = sam.distinct();  // 所有串的不同非空子串数</code></div>

## 注意事项 {#note-1}

<div class="notes">字符为小写字母，允许空串和重复串。不会把不同串的边界拼成子串。</div>

## 思路 {#note-2}

<div class="notes">先把所有字符串插进 Trie，再按 BFS 把边扩展进 SAM。已存在的转移若长度不对也要克隆。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/10-strings/02-suffix/05-general-sam.hpp" download>下载原始源码</a>
