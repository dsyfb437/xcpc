# 莫队二次离线（区间逆序对）

<p>复杂度 值域分块预处理 O(n√V)，端点移动 O((n+q)√n)，另加排序　·　区间 [l,r)，0-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="mo-secondary"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "14-misc/03-mo/06-mo-secondary.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div><code class="sample">auto ans = mo_inversion_counts(a, queries);
queries 每项是 {l,r}，返回 i&lt;j 且 a[i]&gt;a[j] 的个数。</code></div>

## 注意事项 {#note-1}

<div class="notes">V 是离散后不同值数。区间逆序数 = 前缀逆序数之差 - F(l,r) + F(l,l)。</div>

## 思路 {#note-2}

<div class="notes">令 F(l,r) 为 i&lt;l、j&lt;r 且 a[i]&gt;a[j] 的对数。端点每动一段，就记下一笔前缀排名查询，等扫到该前缀时一起算。
左端点移动时，数右前缀里比它小的数。右端点移动时，数左前缀里比它大的数。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/14-misc/03-mo/06-mo-secondary.hpp" download>下载原始源码</a>
