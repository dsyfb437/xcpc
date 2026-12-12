# 划分树（静态区间第 k 小）

<p>复杂度 预处理 O(n log n)，查询 O(log n)　·　区间 [l,r)，k 从 1 起</p>

## 模板代码 {#implementation}

<div class="tools" data-key="dividing-tree"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "08-data-structures/02-segment-tree/07-dividing-tree.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div><code class="sample">DividingTree t(a); t.kth(l,r,k) 返回区间第 k 小。</code></div>

## 注意事项 {#note-1}

<div class="notes">a 非空，允许重复值，k 必须在 1 到 r-l。</div>

## 思路 {#note-2}

<div class="notes">按中位数稳定分到两边，相等项按配额分。每层用前缀计数把查询区间映射到下一层。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>compatds</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/08-data-structures/02-segment-tree/07-dividing-tree.hpp" download>下载原始源码</a>
