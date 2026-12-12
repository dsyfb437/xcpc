# WQS 二分（恰好选 k 个）

<p>复杂度 O(T log V)，T 是带罚项求解代价　·　选取数 k 非负</p>

## 模板代码 {#implementation}

<div class="tools" data-key="wqs-binary-search"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "09-dynamic-programming/02-optimization/06-wqs-binary-search.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div class="notes">wqs_max_exact(k,low,high,solve)；solve(p) 返回 {扣罚后的最优值,选取数}，同值选数较多。</div>

## 注意事项 {#note-1}

<div class="notes">恰选数的最优值序列须离散凹、有限可行域连续。low 的选数 &gt;= k，high 的选数 &lt;= k，否则返回 nullopt。
solve 的值用整数；计算罚项时可能需要 __int128。</div>

## 思路 {#note-2}

<div class="notes">给每个被选对象扣同样的罚值。罚值越大，最优选取数越少。二分跨过 k 的临界点，再补回 k 份罚值。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>compat</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/09-dynamic-programming/02-optimization/06-wqs-binary-search.hpp" download>下载原始源码</a>
