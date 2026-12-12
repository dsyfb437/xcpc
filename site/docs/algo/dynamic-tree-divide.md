# 动态点分治（最近标记点）

<p>复杂度 建树 O(n log n)，修改 O(log^2 n)，查询 O(log n)　·　点 1-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="dynamic-tree-divide"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "02-trees/14-dynamic-tree-divide.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div><code class="sample">NearestMarked marked(g); marked.set_marked(u, true);
marked.set_marked(u, false) 取消标记。marked.nearest(v) 查距离。</code></div>

## 注意事项 {#note-1}

<div class="notes">g 是非空无权无向树，初始全未标记。没有标记点时返回 -1。</div>

## 思路 {#note-2}

<div class="notes">给每个点记下它到各级分治重心的距离。每个重心维护标记点的距离集合，
查询时枚举这些重心，取两段距离和的最小值。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/02-trees/14-dynamic-tree-divide.hpp" download>下载原始源码</a>
