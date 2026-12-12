# 线段树合并 / 分裂

<p>复杂度 插入和区间分裂 O(log n)，合并按访问节点数计　·　值域 [0,n)，根编号 0 表示空</p>

## 模板代码 {#implementation}

<div class="tools" data-key="seg-merge-split"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "08-data-structures/02-segment-tree/05-seg-merge-split.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div><code class="sample">SplitMergeTree t(n); t.add(root,x,d); int other=t.split(root,l,r); t.merge(root,other)。</code></div>

## 注意事项 {#note-1}

<div class="notes">根变量初值为 0，各棵树不共享节点。merge 会清空第二个根，split 从原树移走 [l,r)。
值域大小 n&gt;0，节点和须放进 long long。节点不回收，空间随累计操作增长。</div>

## 思路 {#note-2}

<div class="notes">动态开点记录各值出现次数。合并递归拼接对应节点，分裂只拆开区间边界。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/08-data-structures/02-segment-tree/05-seg-merge-split.hpp" download>下载原始源码</a>
