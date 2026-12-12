# 树的中心

<p>复杂度 O(n)　·　点 1-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="tree-center"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "02-trees/12-tree-center.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。

## 调用方式 {#note-0}

<div><code class="sample">auto centers = tree_centers(g); 返回所有中心。</code></div>

## 注意事项 {#note-1}

<div class="notes">g 是无权无向树，空树返回空数组。树的中心和按子树大小定义的重心是两回事。</div>

## 思路 {#note-2}

<div class="notes">一层层删叶子。最后剩下的一到两个点就是到最远点距离最小的点。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/02-trees/12-tree-center.hpp" download>下载原始源码</a>
