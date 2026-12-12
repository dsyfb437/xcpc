# 同余最短路

<p>复杂度 O(a m log(a m + 1))，a 是最小面值，m 是面值个数　·　余数 0 到 a - 1</p>

## 模板代码 {#implementation}

<div class="tools" data-key="mod-shortest"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "03-graphs/01-shortest/06-mod-shortest.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div><code class="sample">auto dist = residue_shortest(coins);
金额 x 非负时，用 dist[x % dist.size()] &lt;= x 判断能否凑出。</code></div>

## 注意事项 {#note-1}

<div class="notes">面值非空、为正且不限用量，最小面值不能太大。
不可达为 RESIDUE_INF，查询金额须小于这个值。</div>

## 思路 {#note-2}

<div class="notes">每个余数是一个点，加一个面值就是走一条边。
dist[r] 是能凑出且余数为 r 的最小金额，再加任意个 a 仍然能凑出。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/03-graphs/01-shortest/06-mod-shortest.hpp" download>下载原始源码</a>
