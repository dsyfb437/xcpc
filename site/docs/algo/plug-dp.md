# 插头 DP（网格哈密顿回路计数）

<p>复杂度 期望 O(RC^2 × 有效轮廓状态数)，C 是较短边　·　网格 0-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="plug-dp"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "09-dynamic-programming/03-special/02-plug-dp.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div class="notes">grid_hamilton_cycles(grid,mod) 返回恰好走遍所有可走格的无向回路数。</div>

## 注意事项 {#note-1}

<div class="notes">井号为障碍，其余格可走。允许转置，较短边至多 14。mod 为正 int，无可走格返回 0。</div>

## 思路 {#note-2}

<div class="notes">逐格扫描，用括号配对记录轮廓线上同一条路径的两个端点。合并路径时调整配对，只有最后一个可走格能闭环。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/09-dynamic-programming/03-special/02-plug-dp.hpp" download>下载原始源码</a>
