# Dancing Links（精确覆盖）

<p>复杂度 建表 O(列数 + 1 的个数)，搜索最坏指数级　·　列号 0-based，返回行号</p>

## 模板代码 {#implementation}

<div class="tools" data-key="search-dlx"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "14-misc/01-search/04-search-dlx.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。

## 调用方式 {#note-0}

<div><code class="sample">DancingLinks dlx(m);
dlx.add_row(id, columns);  // columns 写这一行的所有 1 所在列
auto rows = dlx.solve();  // nullopt 表示无解</code></div>

## 注意事项 {#note-1}

<div class="notes">每列必须恰好覆盖一次。同一行内列号不能重复。</div>

## 思路 {#note-2}

<div class="notes">选剩余候选行最少的列。选中一行后，摘掉它覆盖的列和冲突行，回溯时按相反顺序接回去。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/14-misc/01-search/04-search-dlx.hpp" download>下载原始源码</a>
