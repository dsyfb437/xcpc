# 序列自动机（位置表）

<p>复杂度 建表 O(n)，匹配 O(m log n)　·　位置 0-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="seq-automaton"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "10-strings/03-trie-hash/04-seq-automaton.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。

## 调用方式 {#note-0}

<div><code class="sample">SubsequenceAutomaton seq(text);
int pos = seq.next(start, ch);  // 从 start 起找 ch 的位置
int end = seq.match(pattern, start);  // 返回最后一个位置加一</code></div>

## 注意事项 {#note-1}

<div class="notes">按字节处理，找不到返回 -1。start 为含端点起点，空模式直接返回 start。</div>

## 思路 {#note-2}

<div class="notes">把每个字节的出现位置存成升序表。匹配时二分找不早于当前位置的最早出现处。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/10-strings/03-trie-hash/04-seq-automaton.hpp" download>下载原始源码</a>
