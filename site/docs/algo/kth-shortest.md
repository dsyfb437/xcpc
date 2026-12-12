# k 短路（A*）

<p>复杂度 O((n + m) log n + km log(km + 1))　·　点 1-based，k 从 1 开始</p>

## 模板代码 {#implementation}

<div class="tools" data-key="kth-shortest"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "03-graphs/01-shortest/05-kth-shortest.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div class="notes">kth_shortest(g, s, t, k)，g[u] 存 {v, w}。不足 k 条返回 -1。</div>

## 注意事项 {#note-1}

<div class="notes">边权非负。允许重复经过点和边，重边分开计。
s 等于 t 时把空路径算第一条。距离及估价须小于 2^62。</div>

## 思路 {#note-2}

<div class="notes">先在反图求每个点到 t 的最短距离 h。按已走距离加 h 出堆，
第 k 次取到 t 就得到答案，每个点最多展开 k 次。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/03-graphs/01-shortest/05-kth-shortest.hpp" download>下载原始源码</a>
