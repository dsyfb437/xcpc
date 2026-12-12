# 动态 DP（树上最大权独立集）

<p>复杂度 预处理 O(n)，修改 O(log^2 n)，取答案 O(log n)　·　树点 1-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="dynamic-dp"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "09-dynamic-programming/03-special/03-dynamic-dp.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div><code class="sample">DynamicIndependentSet t(g,weight,root); t.set(u,x); t.answer()。</code></div>

## 注意事项 {#note-1}

<div class="notes">树拓扑固定、初始非空，weight[0] 留空。允许负点权和空集，答案用 __int128。</div>

## 思路 {#note-2}

<div class="notes">轻儿子的贡献收进点矩阵。重链上做 max-plus 矩阵乘积，点权变化后只沿轻边向上传差值。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>compatds</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/09-dynamic-programming/03-special/03-dynamic-dp.hpp" download>下载原始源码</a>
