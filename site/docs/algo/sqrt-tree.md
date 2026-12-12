# Sqrt Tree（静态区间合并）

<p>复杂度 预处理 O(n log log n)，查询 O(1)　·　数组 0-based，区间 [l,r)</p>

## 模板代码 {#implementation}

<div class="tools" data-key="sqrt-tree"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "08-data-structures/01-basic/09-sqrt-tree.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。

## 调用方式 {#note-0}

<div><code class="sample">SqrtTree&lt;T,Op&gt; tree(a, identity, op); tree.query(l,r)。</code></div>

## 注意事项 {#note-1}

<div class="notes">op 需满足结合律，有单位元，不要求可交换。允许空区间，返回单位元。</div>

## 思路 {#note-2}

<div class="notes">每层把区间切成平方根大小的块，存块内前后缀和块间合并结果。用端点异或直接定位首次分属不同块的层。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>compatds</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/08-data-structures/01-basic/09-sqrt-tree.hpp" download>下载原始源码</a>
