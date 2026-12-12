# DAG 上的 DP（单源最长路）

<p>复杂度 O(n + m)　·　点 0-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="dag-dp"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "09-dynamic-programming/01-basic/09-dag-dp.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div class="notes">dag_longest_paths(g,s)，g[u] 存 {终点,边权}。返回各点的最长路。</div>

## 注意事项 {#note-1}

<div class="notes">边权可为负。若全图有环则整体返回 nullopt，不可达点对应的距离为空，距离用 __int128。</div>

## 思路 {#note-2}

<div class="notes">按拓扑序处理边。到达 u 后，用当前最长路更新每条出边的终点。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/09-dynamic-programming/01-basic/09-dag-dp.hpp" download>下载原始源码</a>
