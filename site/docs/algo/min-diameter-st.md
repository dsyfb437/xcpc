# 带权最小直径生成树

<p>复杂度 O(n^3 + mn log n)　·　点和边编号 0-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="min-diameter-st"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "03-graphs/02-spanning-tree/05-min-diameter-st.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div class="notes">minimum_diameter_tree(n, edges) 返回 {最小直径, 原图边编号表}，每条输入边为 {u, v, w}。</div>

## 注意事项 {#note-1}

<div class="notes">无向图，边权为非负整数。不连通返回 {-1, 空表}。最长有限路径及中间倍增值须小于 2^60。</div>

## 思路 {#note-2}

<div class="notes">树的中心可以在边内。Floyd 后逐边扫描距离函数的转折点，找最小的最大距离，再从该点建最短路树。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/03-graphs/02-spanning-tree/05-min-diameter-st.hpp" download>下载原始源码</a>
