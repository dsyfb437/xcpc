# 树套树（离线二维树状数组）

<p>复杂度 单次 O(log^2 n)　·　x 为 0-based，矩形半开</p>

## 模板代码 {#implementation}

<div class="tools" data-key="tree-of-trees"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "08-data-structures/02-segment-tree/04-tree-of-trees.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div><code class="sample">Fenwick2D t(nx,points); t.add(x,y,delta); t.sum(x1,y1,x2,y2) 查矩形和。</code></div>

## 注意事项 {#note-1}

<div class="notes">建树时列出所有会修改的坐标，初值为零。修改点的 x 在 [0,nx)，查询端点在 [0,nx]。
y 可为任意 int；维护的块和、前缀和及计算中间值须放进 long long。</div>

## 思路 {#note-2}

<div class="notes">外层按 x 更新树状数组，每个外层节点把可能出现的 y 离散化，维护一棵内层树状数组。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/08-data-structures/02-segment-tree/04-tree-of-trees.hpp" download>下载原始源码</a>
