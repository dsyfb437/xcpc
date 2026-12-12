# 差分约束

<p>复杂度 O(nm)　·　变量 1-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="difference-constraints"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "03-graphs/01-shortest/02-difference-constraints.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div><code class="sample">auto x = difference_constraints(n, constraints); 每条约束用 {u, v, w} 表示，无解返回空数组。</code></div>

## 注意事项 {#note-1}

<div class="notes">可以有负边。松弛中的距离及加法结果需放进 long long。</div>

## 思路 {#note-2}

<div class="notes">x[v] - x[u] &lt;= w 对应 u 到 v 的权 w 边。所有初值设为 0，相当于加了超级源。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/03-graphs/01-shortest/02-difference-constraints.hpp" download>下载原始源码</a>
