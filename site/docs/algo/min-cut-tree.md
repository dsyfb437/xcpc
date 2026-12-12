# 最小割树（Gomory–Hu）

<p>复杂度 n - 1 次最大流　·　点 0-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="min-cut-tree"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "04-network-flow/05-min-cut-tree.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div class="notes">gomory_hu(n, edges) 返回树边 {u, v, cut}。两点间最小割等于树路径上最小边权。</div>

## 注意事项 {#note-1}

<div class="notes">输入无向非负容量图，每条边为 {u, v, cap}，可有重边或不连通。总容量小于 LLONG_MAX。</div>

## 思路 {#note-2}

<div class="notes">每次对一个点和它当前的父亲求最小割，按残量源侧调整父边，必要时交换两点的父边。</div>

<a class="raw" href="../../snippets/04-network-flow/05-min-cut-tree.hpp" download>下载原始源码</a>
