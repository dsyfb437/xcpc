# 离线区间不同数个数

<p>复杂度 O((n+q) log(2+n+q)) 时间，O(n+q) 空间　·　查询 [l,r)，0-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="offline"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "14-misc/02-offline/02-offline.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div><code class="sample">auto count = offline_distinct_counts(a, queries);
queries 每项是 {l,r}，答案按原询问顺序返回。</code></div>

## 注意事项 {#note-1}

<div class="notes">适用于没有修改的数组。空区间答案为 0。</div>

## 思路 {#note-2}

<div class="notes">询问按右端点排好。从左往右扫，树状数组只保留每个值最后出现的位置。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>advanced</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/14-misc/02-offline/02-offline.hpp" download>下载原始源码</a>
