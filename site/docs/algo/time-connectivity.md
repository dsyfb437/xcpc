# 线段树分治与离线动态连通性

<p>复杂度 每个生存区间 O(log Q log n)，另计叶子查询　·　点 1-based，Q 个时刻 0..Q-1。传每条边生效的 [l,r)，含 RollbackDSU。重边各自记录</p>

## 模板代码 {#implementation}

<div class="tools" data-key="time-connectivity"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "08-data-structures/02-segment-tree/10-time-connectivity.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。

## 调用示例 {#note-0}

<div><code class="sample">TimeConnectivity t(n, Q);
t.add(l, r, u, v);
t.run([&amp;](int i, const RollbackDSU &amp;d) {
    ans[i] = d.same(x[i], y[i]);
});</code></div>

## 使用提示 {#note-1}

<div class="notes tip">第 i 个时刻的图由所有覆盖 i 的边组成。按下标递增处理叶子，离开区间后撤回本段的修改。</div>

<a class="raw" href="../../snippets/08-data-structures/02-segment-tree/10-time-connectivity.hpp" download>下载原始源码</a>
