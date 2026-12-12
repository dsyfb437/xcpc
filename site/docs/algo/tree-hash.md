# 树哈希（有根树）

<p>复杂度 O(n)　·　点 1-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="tree-hash"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "02-trees/10-tree-hash.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ull</code>。

## 调用方式 {#note-0}

<div class="notes">tree_hash(g, root, seed) 返回每个点的子树哈希，用同一个 seed 比较。</div>

## 注意事项 {#note-1}

<div class="notes">g 是非空无向树。有哈希碰撞概率，要精确比较时用 AHU。</div>

## 思路 {#note-2}

<div class="notes">把每个儿子的哈希混合后相加，儿子的排列顺序不影响结果。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/02-trees/10-tree-hash.hpp" download>下载原始源码</a>
