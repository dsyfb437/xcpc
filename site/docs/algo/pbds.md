# pb_ds 平衡树（第 k 小、查排名）

<p>复杂度 插入、删除、排名、第 k 小均 O(log n)　·　第 k 小从 0 开始</p>

## 模板代码 {#implementation}

<div class="tools" data-key="pbds"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "12-stl/01-pbds.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。

## 调用方式 {#note-0}

<div><code class="sample">OrderedSet&lt;int&gt; s;
s.insert(x);
int smaller = s.order_of_key(x);
auto it = s.find_by_order(k);  // 越界返回 s.end()</code></div>

## 注意事项 {#note-1}

<div class="notes">GNU libstdc++ 扩展。要存重复值，用 {值, 唯一编号} 作键。</div>

## 思路 {#note-2}

<div class="notes">用法跟 set 一样，另外有 order_of_key 和 find_by_order。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>io</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/12-stl/01-pbds.hpp" download>下载原始源码</a>
