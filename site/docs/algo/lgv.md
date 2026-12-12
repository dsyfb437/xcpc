# LGV 引理（不相交路径组计数）

<p>复杂度 O(k^3 + k log mod)，另计路径矩阵预处理　·　起终点编号 0-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="lgv"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "03-graphs/05-others/04-lgv.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div class="notes">lgv_count(path, mod) 求点不相交路径组的带符号计数。</div>

## 注意事项 {#note-1}

<div class="notes">mod 为 int 范围素数。若只能按同编号配对，行列式才直接等于该配对的无符号计数。</div>

## 思路 {#note-2}

<div class="notes">path[i][j] 是 DAG 中第 i 个起点到第 j 个终点的路径数。行列式中相交路径组会成对抵消。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/03-graphs/05-others/04-lgv.hpp" download>下载原始源码</a>
