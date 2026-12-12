# 树上启发式合并（DSU on tree）

<p>复杂度 O(n log n)，单次加点、删点和记答案均为 O(1) 时　·　点 1-based，DFS 序位置 0-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="dsu-on-tree"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "02-trees/07-dsu-on-tree.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。

## 调用方式 {#note-0}

<div><code class="sample">DSUOnTree dsu(g);
auto add = [&amp;](int u, int delta) { cnt[color[u]] += delta; };
auto answer = [&amp;](int u) { ans[u] = cnt[color[u]]; };
dsu.solve(root, add, answer);</code></div>

## 注意事项 {#note-1}

<div class="notes">g 是非空树，且在 dsu 使用期间有效。
每次 solve 前清空统计量，结束后统计量里留着整棵树。</div>

## 思路 {#note-2}

<div class="notes">先算轻儿子，算完就清掉。再保留重儿子的数据，把轻子树和自己加回来。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/02-trees/07-dsu-on-tree.hpp" download>下载原始源码</a>
