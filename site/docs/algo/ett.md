# Euler Tour Tree（动态连通与分量和）

<p>复杂度 单次期望 O(log n)　·　点 1-based，节点编号 0 表示空</p>

## 模板代码 {#implementation}

<div class="tools" data-key="ett"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "08-data-structures/05-dynamic-tree/02-ett.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>、<code>ull</code>。

## 调用方式 {#note-0}

<div><code class="sample">EulerTourTree t(n,seed); t.link(u,v); t.cut(u,v); t.set(u,x); t.component(u) 返回 {点数,权和}。</code></div>

## 注意事项 {#note-1}

<div class="notes">图必须是森林，非法 link 或 cut 返回 false。点权初始为 0，分量和用 __int128。</div>

## 思路 {#note-2}

<div class="notes">每个点保留一个标记，每条边放两个方向的标记。隐式 Treap 存环形游览序，连边拼两个环，断边在两条方向标记处拆开。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/08-data-structures/05-dynamic-tree/02-ett.hpp" download>下载原始源码</a>
