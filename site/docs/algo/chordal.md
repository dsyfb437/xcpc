# 弦图判定（最大势搜索）

<p>复杂度 O(n + m)　·　点 0-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="chordal"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "03-graphs/05-others/07-chordal.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。

## 调用方式 {#note-0}

<div><code class="sample">auto peo = chordal_order(g); 非空图返回空数组表示不是弦图，否则返回完美消除序。</code></div>

## 注意事项 {#note-1}

<div class="notes">输入为简单无向图，允许不连通。</div>

## 思路 {#note-2}

<div class="notes">反复选已有邻点最多的点。把选择顺序倒过来，检查每个点的后继邻点是否成团。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/03-graphs/05-others/07-chordal.hpp" download>下载原始源码</a>
