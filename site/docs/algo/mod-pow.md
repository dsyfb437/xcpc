# 快速幂

<p>复杂度 O(log b)</p>

## 模板代码 {#implementation}

<div class="tools" data-key="mod-pow"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "05-number-theory/01-basic/02-mod-pow.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用示例 {#note-0}

<div><code class="sample">ll r = mod_pow(a, b, 1000000007);  // a^b mod p</code></div>

## 说明 {#note-1}

<div class="notes">求 a^b mod p。要求 b &gt;= 0、p &gt; 0；p = 1 时结果为 0。
a 可以为负。中间乘法用 __int128，支持整个正 long long 模数范围。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>crtcheck</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/05-number-theory/01-basic/02-mod-pow.hpp" download>下载原始源码</a>
