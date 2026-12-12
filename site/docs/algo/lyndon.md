# Lyndon 分解（Duval）

<p>复杂度 O(n)　·　返回半开区间 [l,r)</p>

## 模板代码 {#implementation}

<div class="tools" data-key="lyndon"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "10-strings/02-suffix/07-lyndon.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。

## 调用方式 {#note-0}

<div class="notes">lyndon_factorization(s) 返回按字典序非增的 Lyndon 因子区间。</div>

## 注意事项 {#note-1}

<div class="notes">按无符号字节比较，空串返回空表。</div>

## 思路 {#note-2}

<div class="notes">从左到右比较候选块和后续字符。遇到可重复的最小块时，按它的长度切出所有连续重复。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>morestring</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/10-strings/02-suffix/07-lyndon.hpp" download>下载原始源码</a>
