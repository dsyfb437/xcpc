# AC 自动机（各模式出现次数）

<p>复杂度 建树 O(26S)，匹配 O(n + S + k)　·　add 返回模式编号</p>

## 模板代码 {#implementation}

<div class="tools" data-key="ac-automaton"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "10-strings/01-matching/04-ac-automaton.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div><code class="sample">AhoCorasick ac;
int id = ac.add(pattern);
ac.build();
long long hits = ac.count(text)[id];</code></div>

## 注意事项 {#note-1}

<div class="notes">字符为小写字母，所有模式加完后只 build 一次。允许重叠、重复模式，空模式计 n+1 次。</div>

## 思路 {#note-2}

<div class="notes">Trie 的失配边指向最长可用后缀。文本扫一遍记到达次数，再按 BFS 逆序沿失配边汇总。</div>

<a class="raw" href="../../snippets/10-strings/01-matching/04-ac-automaton.hpp" download>下载原始源码</a>
