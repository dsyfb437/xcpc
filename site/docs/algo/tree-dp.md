# 树形 DP（带权最大独立集）

<p>复杂度 O(n)　·　点 1-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="tree-dp"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "09-dynamic-programming/01-basic/06-tree-dp.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div class="notes">tree_independent_set(g,weight,root) 返回最大权值。</div>

## 注意事项 {#note-1}

<div class="notes">g 为非空无向树，weight[0] 留空。允许负权与空集，返回 __int128。</div>

## 思路 {#note-2}

<div class="notes">每点存选与不选两种值。选父亲时儿子都不能选，不选父亲时儿子各自取较优值。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/09-dynamic-programming/01-basic/06-tree-dp.hpp" download>下载原始源码</a>
