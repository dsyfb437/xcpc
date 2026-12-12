# 源汇最小割

<p>复杂度 一次最大流　·　点和边 0-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="min-cut"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "04-network-flow/06-min-cut.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div class="notes">minimum_st_cut(n, edges, s, t) 返回 {割值, 源侧标记, 割边编号}。边为 {u, v, cap}。</div>

## 注意事项 {#note-1}

<div class="notes">输入有向图，s、t 不同，容量非负且总和小于 LLONG_MAX。无向边可拆成两个方向。</div>

## 思路 {#note-2}

<div class="notes">跑完最大流后，在残量图从 s 沿正容量边搜索。可达点属于源侧，原图从源侧到汇侧的边构成最小割。</div>

<a class="raw" href="../../snippets/04-network-flow/06-min-cut.hpp" download>下载原始源码</a>
