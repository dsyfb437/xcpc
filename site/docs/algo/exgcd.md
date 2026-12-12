# 扩展欧几里得 / 逆元

<p>复杂度 O(log min(a, b))</p>

## 模板代码 {#implementation}

<div class="tools" data-key="exgcd"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "05-number-theory/01-basic/03-exgcd.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用示例 {#note-0}

<div><code class="sample">ll x, y;
ll g = exgcd(a, b, x, y);      // a*x + b*y = g
ll inv = inv_mod(a, m);        // 没有逆元返回 -1</code></div>

## 说明 {#note-1}

<div class="notes">exgcd 要求 a、b 非负，返回 gcd(a, b)，并解出 a*x + b*y = gcd(a, b)。
inv_mod 的 a 可以为负，m 必须为正；没有逆元或模数非法时返回 -1。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>inverse</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/05-number-theory/01-basic/03-exgcd.hpp" download>下载原始源码</a>
