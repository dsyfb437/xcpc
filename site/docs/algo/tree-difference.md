# 树上差分

<p>复杂度 建树 O(n)，已知 LCA 后单次修改 O(1)，汇总 O(n)　·　点 1-based，根的父亲为 0</p>

## 模板代码 {#implementation}

<div class="tools" data-key="tree-difference"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "02-trees/08-tree-difference.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div><code class="sample">TreeDifference diff(g, root);
int w = lca.lca(u, v);
diff.add_vertices(u, v, w, delta); 给路径上的点加 delta。
diff.add_edges(u, v, w, delta); 给路径上的边加 delta。
auto ans = diff.collect(); 边权模式下 ans[u] 对应 u 到父亲的边。</code></div>

## 注意事项 {#note-1}

<div class="notes">w 是同一个 root 下 u、v 的 LCA，由调用方传入。
g 是非空树。点权、边权分别用两个实例，累加值需放进 long long。</div>

## 思路 {#note-2}

<div class="notes">在路径两端各加一次，再在 LCA 附近扣掉多算的部分。
所有修改做完后，从儿子往父亲累加。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>path</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/02-trees/08-tree-difference.hpp" download>下载原始源码</a>
