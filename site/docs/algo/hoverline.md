# 悬线法（全 1 最大矩形）

<p>复杂度 O(nm) 时间，O(m) 空间　·　grid 每行是一个 01 字符串</p>

## 模板代码 {#implementation}

<div class="tools" data-key="hoverline"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "14-misc/05-others/05-hoverline.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div><code class="sample">long long area = largest_ones_rectangle(grid);</code></div>

## 注意事项 {#note-1}

<div class="notes">相同高度可以跨过。每行长度一致，空网格返回 0。</div>

## 思路 {#note-2}

<div class="notes">固定底边，把连续向上的 1 数成高度。每根悬线向两边跨过不低于它的列，算出能撑开的最大矩形。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>dp</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/14-misc/05-others/05-hoverline.hpp" download>下载原始源码</a>
