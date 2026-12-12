# 素数计数（整除分块筛）

<p>复杂度 O(n^(3/4))，空间 O(sqrt(n))　·　统计 1 到 n</p>

## 模板代码 {#implementation}

<div class="tools" data-key="prime-counting"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "05-number-theory/02-primes/03-prime-counting.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ull</code>、<code>ld</code>。

## 调用方式 {#note-0}

<div class="notes">prime_count(n) 返回不超过 n 的质数个数。</div>

## 注意事项 {#note-1}

<div class="notes">n 为非负整数，需要两张 sqrt(n) 长度的表。特别大的 n 要留意时间和内存。</div>

## 思路 {#note-2}

<div class="notes">只维护 x &lt;= sqrt(n) 和 x = floor(n / i) 的筛值。遇到质数 p 时扣掉最小质因子恰为 p 的合数。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/05-number-theory/02-primes/03-prime-counting.hpp" download>下载原始源码</a>
