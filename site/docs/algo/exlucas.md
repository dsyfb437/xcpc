# 扩展 Lucas

<p>复杂度 试除 O(sqrt(m))，各素数幂 q 预处理 O(q)　·　非负 n、k</p>

## 模板代码 {#implementation}

<div class="tools" data-key="exlucas"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "05-number-theory/01-basic/06-exlucas.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>、<code>ull</code>。

## 调用方式 {#note-0}

<div class="notes">extended_lucas(n, k, mod) 求 C(n, k) mod mod。</div>

## 注意事项 {#note-1}

<div class="notes">mod 是正 int，且每个素数幂因子 q 都能开 O(q) 的表。单个因子建表后计算 O(log_p n + log q)。</div>

## 思路 {#note-2}

<div class="notes">模数拆成素数幂。阶乘中单独统计 p 的次数，剩下的部分可以求逆，最后用 CRT 合并。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>moremath</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/05-number-theory/01-basic/06-exlucas.hpp" download>下载原始源码</a>
