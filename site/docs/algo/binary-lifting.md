# 倍增

<p>复杂度 建表 O(n log K)，查询 O(log K)　·　状态 0-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="binary-lifting"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "01-basics/08-binary-lifting.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ull</code>。

## 调用方式 {#note-0}

<div><code class="sample">JumpTable jump(next, K); 用 jump.go(u, k) 求 k 步后的状态。</code></div>

## 注意事项 {#note-1}

<div class="notes">next[u] 必须是有效状态。查询步数 k 不超过建表时的 K。</div>

## 思路 {#note-2}

<div class="notes">up[j][u] 表示从 u 走 2^j 步，下一层把同一层的跳转做两遍。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>basic</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/01-basics/08-binary-lifting.hpp" download>下载原始源码</a>
