# 带修改莫队（区间不同数个数）

<p>复杂度 n、修改数和查询数同阶时 O(n^(5/3)) 时间　·　位置 0-based，查询 [l,r)</p>

## 模板代码 {#implementation}

<div class="tools" data-key="modifiable-mo"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "14-misc/03-mo/02-modifiable-mo.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div><code class="sample">vector&lt;MoOperation&gt; ops = {MoChange{2, 9}, MoQuery{0, 5}};
auto ans = mo_distinct_with_updates(a, ops);</code></div>

## 注意事项 {#note-1}

<div class="notes">改到窗口内的元素时，先移出旧值，再加进新值。答案只按查询顺序返回。</div>

## 思路 {#note-2}

<div class="notes">左端点块、右端点块、修改时间依次排序。时间往前就应用修改，往回就撤销。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/14-misc/03-mo/02-modifiable-mo.hpp" download>下载原始源码</a>
