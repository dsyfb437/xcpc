# 中国剩余定理

<p>复杂度 O(k log M)　·　方程编号 0-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="crt"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "05-number-theory/01-basic/04-crt.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div><code class="sample">auto [x, M] = crt({2, 3}, {3, 5}); 得到 x = 8、周期 M = 15。</code></div>

## 使用提示 {#note-1}

<div class="notes tip">已含 exgcd 和 inv_mod，避免重复定义。</div>

## 注意事项 {#note-2}

<div class="notes">余数允许为负。模数须为正且两两互质，乘积须放进 long long；不满足条件或两个数组长度不同返回 {-1, 0}。</div>

## 思路 {#note-3}

<div class="notes">解 x ≡ r[i] mod m[i]，模数两两互质时，把每个同余式的贡献加起来。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>crtcheck</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/05-number-theory/01-basic/04-crt.hpp" download>下载原始源码</a>
