# 四边形不等式优化（Knuth 石子合并）

<p>复杂度 O(n^2) 时间和空间　·　区间 [l,r)</p>

## 模板代码 {#implementation}

<div class="tools" data-key="quadrangle-opt"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "09-dynamic-programming/02-optimization/04-quadrangle-opt.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div class="notes">knuth_stone_merge(a) 求相邻石子合并的最小成本。</div>

## 注意事项 {#note-1}

<div class="notes">本模板要求石堆重量非负。区间和与总成本用 __int128。</div>

## 思路 {#note-2}

<div class="notes">区间转移满足四边形不等式和区间包含单调性时，最优分点被两侧短一区间的分点夹住。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/09-dynamic-programming/02-optimization/04-quadrangle-opt.hpp" download>下载原始源码</a>
