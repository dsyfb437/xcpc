# 析合树（排列的强区间树）

<p>复杂度 O(n^2) 时间，O(n) 额外空间　·　位置区间 [l,r)，点编号 0-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="divide-combine"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "08-data-structures/05-dynamic-tree/04-divide-combine.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。

## 调用方式 {#note-0}

<div class="notes">divide_combine_tree(p) 返回节点表，根编号为 0。kind 为 leaf、increasing、decreasing 或 prime。</div>

## 注意事项 {#note-1}

<div class="notes">p 是 0 到 n-1 或 1 到 n 的排列。此版为平方时间，适合中小规模。空输入返回空表。</div>

## 思路 {#note-2}

<div class="notes">连续段的最大值减最小值等于长度减一时是公共区间。筛掉与其他公共区间真交叉的段，剩余段按包含关系组成树。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/08-data-structures/05-dynamic-tree/04-divide-combine.hpp" download>下载原始源码</a>
