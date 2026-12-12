# 树上随机游走（首次到达期望）

<p>复杂度 O(n)　·　点 1-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="tree-random-walk"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "02-trees/16-tree-random-walk.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div><code class="sample">auto steps = expected_tree_walk(g, target); steps[u] 是从 u 首次到达 target 的期望步数。</code></div>

## 注意事项 {#note-1}

<div class="notes">g 是非空无权无向树，每一步等概率选一条邻边。目标点答案为 0。</div>

## 思路 {#note-2}

<div class="notes">把目标当根。子树有 s 个点时，从子树根首次走到父亲期望用 2s - 1 步。沿祖先链累加。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/02-trees/16-tree-random-walk.hpp" download>下载原始源码</a>
