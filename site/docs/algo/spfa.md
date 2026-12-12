# SPFA / 判负环

<p>复杂度 最坏 O(nm)　·　点 1-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="spfa"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "03-graphs/01-shortest/03-spfa.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div><code class="sample">auto d = spfa(g, s); g[u] 存 {v, w}，有可达负环返回空数组。</code></div>

## 注意事项 {#note-1}

<div class="notes">只检查从 s 能走到的负环。不可达为 SPFA_INF，有限距离和松弛值须在其正负范围内。</div>

## 思路 {#note-2}

<div class="notes">只让距离刚变小的点进队。记录当前距离对应的路径边数，达到 n 条说明存在可达负环。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>graph</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/03-graphs/01-shortest/03-spfa.hpp" download>下载原始源码</a>
