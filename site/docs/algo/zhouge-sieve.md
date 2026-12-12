# 洲阁筛（积性函数前缀和）

<p>复杂度 O(n^(3/4))，假设回调 O(1)　·　统计 1 到 n</p>

## 模板代码 {#implementation}

<div class="tools" data-key="zhouge-sieve"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "05-number-theory/05-sieves/04-zhouge-sieve.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>、<code>ld</code>。

## 调用方式 {#note-0}

<div class="notes">zhouge_sum(n, mod, {c0,c1,c2}, f) 求前缀和。f(p,e,pe) 返回 f(p^e)。</div>

## 注意事项 {#note-1}

<div class="notes">n 在 0 到 10^12，mod 为正 int。f(1)=1，f(p)=c0+c1*p+c2*p^2。需要 __int128 计算初值。</div>

## 思路 {#note-2}

<div class="notes">先筛出每个整除块的质数和。再按最小质因子倒序，把带当前质因子的合数加进各块。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/05-number-theory/05-sieves/04-zhouge-sieve.hpp" download>下载原始源码</a>
