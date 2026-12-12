# 十五数码（最短移动序列）

<p>复杂度 IDA* 最坏指数级时间，栈空间 O(步数上限)　·　棋盘按行展开，0 是空格，目标为 1…15,0</p>

## 模板代码 {#implementation}

<div class="tools" data-key="15-puzzle"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "14-misc/05-others/11-15-puzzle.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。

## 调用方式 {#note-0}

<div><code class="sample">auto moves = solve_15_puzzle(board);
board 是 array&lt;int, 16&gt;。结果 UDLR 表示空格的移动方向。</code></div>

## 注意事项 {#note-1}

<div class="notes">输入应为 0 到 15 的排列。无解或超过 max_depth 返回 nullopt，空字符串表示已经拼好。</div>

## 思路 {#note-2}

<div class="notes">先判逆序数与空格行的奇偶。估价用曼哈顿距离，再加同行同列的顺序冲突。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/14-misc/05-others/11-15-puzzle.hpp" download>下载原始源码</a>
