# 平面图判定（Left–Right）

<p>复杂度 O(n + m log(m + 1))　·　点和边编号 0-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="planar"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "03-graphs/05-others/06-planar.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。

## 调用方式 {#note-0}

<div class="notes">is_planar(n, edges) 返回图是否可平面嵌入。</div>

## 注意事项 {#note-1}

<div class="notes">输入是简单无向图，可不连通。两个 DFS 阶段都用显式栈，支持深链。</div>

## 思路 {#note-2}

<div class="notes">给 DFS 边定向并算返祖边的最低点。按嵌套深度处理出边，用冲突对栈检查左右约束能否同时满足。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/03-graphs/05-others/06-planar.hpp" download>下载原始源码</a>
