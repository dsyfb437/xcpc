# 回溯法（枚举 N 皇后）

<p>复杂度 搜索节点数最坏 O(n!)，每个节点试 n 列。额外空间 O(n)　·　列号和行号都从 0 开始</p>

## 模板代码 {#implementation}

<div class="tools" data-key="search-backtracking"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "14-misc/01-search/08-search-backtracking.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。

## 调用方式 {#note-0}

<div><code class="sample">enumerate_n_queens(n, [&amp;](const vector&lt;int&gt; &amp;col) {
    // col[r] 是第 r 行皇后的列号。要保存解就复制一份。
});</code></div>

## 注意事项 {#note-1}

<div class="notes">两条对角线分别用 r+c 和 r-c+n 编号。</div>

## 思路 {#note-2}

<div class="notes">每层只放一行。列和两条对角线都空着才能放，递归返回后撤销三个标记。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/14-misc/01-search/08-search-backtracking.hpp" download>下载原始源码</a>
