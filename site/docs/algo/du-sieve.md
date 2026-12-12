# 杜教筛（phi 与 mu 前缀和）

<p>复杂度 预处理 O(B)，单次期望 O(n / sqrt(B))　·　统计 1 到 n</p>

## 模板代码 {#implementation}

<div class="tools" data-key="du-sieve"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "05-number-theory/05-sieves/02-du-sieve.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div><code class="sample">DuSieve sieve(B); sieve.phi(n) 与 sieve.mu(n) 分别查前缀和。</code></div>

## 注意事项 {#note-1}

<div class="notes">n 非负，B &gt;= 1。单次查询常取 B 约为 n^(2/3)，phi 用 __int128 返回。</div>

## 思路 {#note-2}

<div class="notes">利用 phi * 1 = id、mu * 1 = epsilon。把卷积前缀的 d = 1 项移到等号左边，其余按 n / d 分块并记忆化。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/05-number-theory/05-sieves/02-du-sieve.hpp" download>下载原始源码</a>
