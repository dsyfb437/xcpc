# Powerful Number 筛

<p>复杂度 枚举 O(sqrt(n)) 个强力数，另计回调　·　统计 1 到 n</p>

## 模板代码 {#implementation}

<div class="tools" data-key="powerful-number-sieve"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "05-number-theory/05-sieves/06-powerful-number-sieve.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>、<code>ld</code>。

## 调用方式 {#note-0}

<div class="notes">powerful_sum(n, mod, prefix_g, h) 求 f 的前缀和。h(p, e) 返回 h(p^e)，prefix_g(x) 返回 g 的前缀和。</div>

## 注意事项 {#note-1}

<div class="notes">f、g、h 为积性函数且在 1 处取 1。n 在 0 到 10^12，mod 为正 int，两个回调的返回值可为负。</div>

## 思路 {#note-2}

<div class="notes">写成 f = g * h，且 h(p) = 0。只枚举每个质因子指数至少为 2 的 d，累加 h(d) G(n/d)。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/05-number-theory/05-sieves/06-powerful-number-sieve.hpp" download>下载原始源码</a>
