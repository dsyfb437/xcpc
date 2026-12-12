# 有限状态自动机（DFA）

<p>复杂度 建表 O(状态数 × 字符数)，匹配 O(串长)　·　状态从 0 开始，next[u][c] 的 c 是字符编号</p>

## 模板代码 {#implementation}

<div class="tools" data-key="fsm"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "14-misc/05-others/10-fsm.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。

## 调用方式 {#note-0}

<div><code class="sample">FiniteAutomaton&lt;26&gt; dfa(2);
dfa.next[0][0] = 1;  // 从状态 0 读到 a，走到状态 1
dfa.accept[1] = true;
bool ok = dfa.accepts(&quot;a&quot;);</code></div>

## 注意事项 {#note-1}

<div class="notes">默认从状态 0 开始，字符从 a 连续编号。需要别的起点或字符范围时传给 accepts。</div>

## 思路 {#note-2}

<div class="notes">每读一个字符就按表转移。缺失的转移立即拒绝，读完后看当前状态是不是接受态。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/14-misc/05-others/10-fsm.hpp" download>下载原始源码</a>
