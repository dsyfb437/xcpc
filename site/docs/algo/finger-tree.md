# 手指树（可持久化序列）

<p>复杂度 沿单一版本链的两端操作均摊 O(1)，拼接、切分和取下标 O(log n)　·　下标与切分位置 0-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="finger-tree"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "08-data-structures/05-dynamic-tree/06-finger-tree.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。

## 调用方式 {#note-0}

<div><code class="sample">FingerTree&lt;T&gt; t; t=t.push_back(x); t=t.pop_front(); t.at(i); t.split(k); t.concat(other)。</code></div>

## 注意事项 {#note-1}

<div class="notes">操作返回新版本，原树仍可用。split 左段长度为 k，pop 要求非空。用共享指针保存不变节点。</div>

## 思路 {#note-2}

<div class="notes">两端各留 1 到 4 项。溢出时把三个同层项打包进中间树，取空时从中间拆回一组。用元素总数定位切分点。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/08-data-structures/05-dynamic-tree/06-finger-tree.hpp" download>下载原始源码</a>
