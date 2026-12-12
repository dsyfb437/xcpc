# 猫树（静态区间合并）

<p>复杂度 预处理 O(n log n)，查询 O(1)　·　数组 0-based，非空区间 [l,r)</p>

## 模板代码 {#implementation}

<div class="tools" data-key="cat-tree"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "08-data-structures/02-segment-tree/06-cat-tree.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。

## 调用方式 {#note-0}

<div><code class="sample">CatTree&lt;T,Op&gt; t(a,op); t.query(l,r)。</code></div>

## 注意事项 {#note-1}

<div class="notes">op 只需满足结合律，不要求可交换，也不需要单位元。</div>

## 思路 {#note-2}

<div class="notes">每层以中点为界，左边存后缀，右边存前缀。端点异或的最高位直接给出分界层。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>compatds</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/08-data-structures/02-segment-tree/06-cat-tree.hpp" download>下载原始源码</a>
