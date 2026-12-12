# 全局最小割（Stoer–Wagner）

<p>复杂度 O(n^3)　·　点 0-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="stoer-wagner"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "03-graphs/05-others/01-stoer-wagner.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div><code class="sample">auto cut = stoer_wagner(w); w 是对称容量矩阵，重边容量相加，无边填 0。</code></div>

## 注意事项 {#note-1}

<div class="notes">只适用于无向非负权图，容量累加须放进 long long。少于两个点时返回 0。</div>

## 思路 {#note-2}

<div class="notes">每轮按与已选点集的连边总权从大到小加点，最后一个点的割值是本轮候选，再把最后两点合并。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/03-graphs/05-others/01-stoer-wagner.hpp" download>下载原始源码</a>
