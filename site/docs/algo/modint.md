# ModInt（固定素数模数）

<p>复杂度 加减乘 O(1)，幂和求逆 O(log k) 或 O(log MOD)</p>

## 模板代码 {#implementation}

<div class="tools" data-key="modint"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "05-number-theory/01-basic/14-modint.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。

## 调用方式 {#note-0}

<div><code class="sample">using Mint = ModInt&lt;998244353&gt;;
Mint x = -2; cout &lt;&lt; x.pow(10) / 3;
int v = x.val();</code></div>

## 使用提示 {#note-1}

<div class="notes tip">末行已定义 Mint。修改模数时改这一行即可。</div>

## 注意事项 {#note-2}

<div class="notes">除法和 inv() 要求模数为素数且除数非零。指数非负。读入范围为 long long。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>math</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/05-number-theory/01-basic/14-modint.hpp" download>下载原始源码</a>
