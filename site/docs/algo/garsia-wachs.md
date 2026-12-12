# Garsia–Wachs（相邻合并最小代价）

<p>复杂度 期望 O(n log n) 时间，O(n) 空间　·　权重按原顺序传入</p>

## 模板代码 {#implementation}

<div class="tools" data-key="garsia-wachs"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "14-misc/05-others/08-garsia-wachs.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>、<code>ull</code>。

## 调用方式 {#note-0}

<div><code class="sample">long long cost = garsia_wachs_cost(weights);</code></div>

## 注意事项 {#note-1}

<div class="notes">所有权重非负，中间合并值和总代价都要放进 long long。返回代价，序列树里的合并顺序只用于算代价。</div>

## 思路 {#note-2}

<div class="notes">找最靠左的 i 使 w[i] ≤ w[i+2]，合并 i 和 i+1。把新权重插回左侧最后一个不小于它的权重之后。</div>

<a class="raw" href="../../snippets/14-misc/05-others/08-garsia-wachs.hpp" download>下载原始源码</a>
