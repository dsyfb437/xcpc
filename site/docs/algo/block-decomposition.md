# 分块（区间加、区间和）

<p>复杂度 单次 O(sqrt(n))　·　数组 0-based，区间 [l,r)</p>

## 模板代码 {#implementation}

<div class="tools" data-key="block-decomposition"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "08-data-structures/01-basic/06-block-decomposition.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div><code class="sample">RangeAddBlocks blocks(a); blocks.add(l,r,delta); blocks.sum(l,r)。</code></div>

## 注意事项 {#note-1}

<div class="notes">区间端点合法，允许空区间。块内保存的 a[i] 和 lazy 标记须放进 long long，区间和用 __int128。</div>

## 思路 {#note-2}

<div class="notes">整块更新只动懒标记和块和，边角逐项改。查整块时直接取块和。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/08-data-structures/01-basic/06-block-decomposition.hpp" download>下载原始源码</a>
