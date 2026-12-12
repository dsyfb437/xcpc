# 主元素（Boyer–Moore 投票）

<p>复杂度 O(n) 时间，O(1) 额外空间</p>

## 模板代码 {#implementation}

<div class="tools" data-key="main-element"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "14-misc/05-others/07-main-element.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。

## 调用方式 {#note-0}

<div><code class="sample">auto majority = majority_element(a);
没有出现超过半数的值时返回 nullopt。</code></div>

## 注意事项 {#note-1}

<div class="notes">最后必须再数一遍。恰好一半不算主元素。</div>

## 思路 {#note-2}

<div class="notes">两个不同的数两两抵消。若有超过半数的值，它一定是最后剩下的候选。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/14-misc/05-others/07-main-element.hpp" download>下载原始源码</a>
