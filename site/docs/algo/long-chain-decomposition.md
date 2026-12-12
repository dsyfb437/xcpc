# 长链剖分

<p>复杂度 O(n)　·　点 1-based，序号 0-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="long-chain-decomposition"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "02-trees/11-long-chain-decomposition.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。

## 调用方式 {#note-0}

<div class="notes">LongChains chains(g, root)，读 heavy、head、pos、order、height。</div>

## 注意事项 {#note-1}

<div class="notes">height 按点数计，叶子为 1。g 是非空树。重儿子的深度 DP 可复用父亲后一格。</div>

## 思路 {#note-2}

<div class="notes">每个点选高度最大的儿子接成长链。先访问这个儿子，同一条链在序里连续。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/02-trees/11-long-chain-decomposition.hpp" download>下载原始源码</a>
