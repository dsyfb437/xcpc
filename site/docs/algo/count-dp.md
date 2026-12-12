# 计数 DP（硬币凑和）

<p>复杂度 O(nV)，空间 O(V)　·　目标金额 0 到 V</p>

## 模板代码 {#implementation}

<div class="tools" data-key="count-dp"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "09-dynamic-programming/01-basic/10-count-dp.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div class="notes">coin_change_counts(coins,V,mod) 返回凑出每个金额的方案数。</div>

## 注意事项 {#note-1}

<div class="notes">面值为正且互异，每种不限数量。mod 为正 int，金额 0 的空选法算一种。</div>

## 思路 {#note-2}

<div class="notes">先枚举面值，再正序枚举金额。这样每组硬币多重集只按一种顺序被计入。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/09-dynamic-programming/01-basic/10-count-dp.hpp" download>下载原始源码</a>
