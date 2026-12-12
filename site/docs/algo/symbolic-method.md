# 符号化方法（SEQ 与 MSET）

<p>复杂度 O(n log n)　·　系数按对象大小排列</p>

## 模板代码 {#implementation}

<div class="tools" data-key="symbolic-method"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "07-polynomials/03-others/05-symbolic-method.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>、<code>ull</code>。

## 调用方式 {#note-0}

<div class="notes">sequence_ogf(a,n) 与 multiset_ogf(a,n) 分别返回前 n 项。a[i] 数大小为 i 的原子种类。</div>

## 注意事项 {#note-1}

<div class="notes">模 998244353，系数先归约到 [0,998244353)。a[0] 必须为 0，以免大小 0 有无限多种。NTT 长度至多 2^23。</div>

## 思路 {#note-2}

<div class="notes">序列类的 OGF 是 1/(1-A)。无序可重复组合的 OGF 是 exp(sum A(x^k)/k)。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>compatpoly</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/07-polynomials/03-others/05-symbolic-method.hpp" download>下载原始源码</a>
