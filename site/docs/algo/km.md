# 二分图最大权完美匹配（KM）

<p>复杂度 O(n^3)　·　两边均 0-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="km"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "03-graphs/04-matching/02-km.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div><code class="sample">auto [weight, match] = km(w); match[u] 是左点 u 匹配的右点。</code></div>

## 注意事项 {#note-1}

<div class="notes">要求完整方阵，允许负权。缺边或允许不匹配时按题意补边和虚点，总权值须能放进 long long，势能和松弛量用 __int128。</div>

## 思路 {#note-2}

<div class="notes">用匈牙利算法对边权取反做最小费用指派。势能维护非负约化费用，每轮沿最短增广路加一对。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/03-graphs/04-matching/02-km.hpp" download>下载原始源码</a>
