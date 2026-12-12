# 珂朵莉树（区间赋值与加法）

<p>复杂度 单次 O(log n + k)，k 为访问的段数　·　数组 0-based，区间 [l,r)</p>

## 模板代码 {#implementation}

<div class="tools" data-key="odt"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "08-data-structures/06-others/01-odt.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div><code class="sample">OrderedIntervals t(a); t.assign(l,r,x); t.add(l,r,d); t.sum(l,r)。</code></div>

## 注意事项 {#note-1}

<div class="notes">最坏会退化到逐元素。相邻同值段会合并，值的加法需放进 long long，区间和用 __int128。</div>

## 思路 {#note-2}

<div class="notes">map 只存等值段的起点。先把左右端点切成段边界，再整段操作。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/08-data-structures/06-others/01-odt.hpp" download>下载原始源码</a>
