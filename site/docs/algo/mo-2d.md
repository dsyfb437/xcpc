# 二维莫队（子矩形频次平方和）

<p>复杂度 排序 O(hw log(hw) + q log q)，每次移动一条边扫描一行或一列　·　矩形 {top,bottom,left,right}，两维都是左闭右开</p>

## 模板代码 {#implementation}

<div class="tools" data-key="mo-2d"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "14-misc/03-mo/05-mo-2d.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div><code class="sample">auto ans = mo_rectangle_frequency_squares(grid, rectangles);
每个矩形返回 Σ frequency[x]²。</code></div>

## 注意事项 {#note-1}

<div class="notes">h、w 是网格长宽。加入一个出现过 c 次的值，答案增加 2c+1。</div>

## 思路 {#note-2}

<div class="notes">前三条边分块，最后一条直接排序。移动矩形边界时，整行或整列加入、移除。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/14-misc/03-mo/05-mo-2d.hpp" download>下载原始源码</a>
