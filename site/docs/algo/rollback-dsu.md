# 可撤销并查集（回滚）

<p>复杂度 查找、合并 O(log n)，撤销一次成功合并 O(1)　·　点 1-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="rollback-dsu"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "08-data-structures/01-basic/12-rollback-dsu.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。

## 调用方式 {#note-0}

<div><code class="sample">RollbackDSU d(n);
int t = d.snapshot();
d.unite(u,v);
d.rollback(t);</code></div>

## 注意事项 {#note-1}

<div class="notes">不做路径压缩。只回滚到当前历史里的快照。重复合并不会增加历史长度。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>ds</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/08-data-structures/01-basic/12-rollback-dsu.hpp" download>下载原始源码</a>
