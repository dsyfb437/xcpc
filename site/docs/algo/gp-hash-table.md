# gp_hash_table（开放寻址哈希表）

<p>复杂度 增删查平均 O(1)　·　键类型自行决定</p>

## 模板代码 {#implementation}

<div class="tools" data-key="gp-hash-table"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "12-stl/04-gp-hash-table.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。

## 调用方式 {#note-0}

<div><code class="sample">GpHashMap&lt;int, int&gt; count;
++count[x];
auto it = count.find(y);  // 只查时用 find，避免插入新键</code></div>

## 注意事项 {#note-1}

<div class="notes">GNU libstdc++ 扩展。增删后重新取迭代器。默认策略下没有 unordered_map 那套 reserve 用法。</div>

## 思路 {#note-2}

<div class="notes">用法类似 unordered_map。第三个模板参数可以传自定义哈希。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/12-stl/04-gp-hash-table.hpp" download>下载原始源码</a>
