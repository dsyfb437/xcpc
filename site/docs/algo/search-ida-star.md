# IDA*（单位步长）

<p>复杂度 时间取决于估价，搜索栈深度不超过 max_depth　·　状态支持相等比较</p>

## 模板代码 {#implementation}

<div class="tools" data-key="search-ida-star"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "14-misc/01-search/03-search-ida-star.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div><code class="sample">auto path = ida_star_path(start, goal, max_depth, neighbors, estimate);
neighbors(s) 返回一步能到的状态，estimate(s) 返回剩余步数的下界。</code></div>

## 注意事项 {#note-1}

<div class="notes">每步代价为 1，估价非负且不能高估。步数上限内无解时返回空数组。</div>

## 思路 {#note-2}

<div class="notes">用 DFS 搜 g+h 不超过阈值的状态。失败后把阈值提到这轮超出的最小值。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/14-misc/01-search/03-search-ida-star.hpp" download>下载原始源码</a>
