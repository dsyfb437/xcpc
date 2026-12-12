# 带权并查集（差分约束）

<p>复杂度 均摊 O(α(n))　·　点 1-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="weighted-dsu"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "08-data-structures/01-basic/11-weighted-dsu.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div><code class="sample">WeightedDSU d(n);
bool ok = d.unite(x,y,w); // a[y] - a[x] = w，矛盾才返回 false
if (auto v = d.diff(x,y)) cout &lt;&lt; *v;</code></div>

## 注意事项 {#note-1}

<div class="notes">diff(x,y) 与 unite(x,y,w) 均为后者减前者。无关联返回 nullopt。所有差值及中间量应能放进 long long。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>ds</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/08-data-structures/01-basic/11-weighted-dsu.hpp" download>下载原始源码</a>
