# 最大团搜索（Bron–Kerbosch）

<p>复杂度 最坏 O(n 3^(n/3))　·　点 0-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="max-clique"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "03-graphs/05-others/05-max-clique.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ull</code>。

## 调用方式 {#note-0}

<div class="notes">maximum_clique(adj) 返回最大团的点表，adj 是 0/1 邻接矩阵。</div>

## 注意事项 {#note-1}

<div class="notes">简单无向图，最多 64 个点，稠密大图仍可能很慢。</div>

## 思路 {#note-2}

<div class="notes">候选点只留与当前团全相邻的点。选一个枢轴，只分支枚举候选里不与它相邻的点。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>compatgraph</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/03-graphs/05-others/05-max-clique.hpp" download>下载原始源码</a>
