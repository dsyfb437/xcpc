# 线性递推第 n 项（Kitamasa）

<p>复杂度 O(k^2 log n)　·　首项是 a[0]</p>

## 模板代码 {#implementation}

<div class="tools" data-key="linear-recurrence"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "07-polynomials/03-others/04-linear-recurrence.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>、<code>ull</code>。

## 调用方式 {#note-0}

<div class="notes">linear_recurrence(initial,c,n,mod) 求第 n 项，a[i]=c[0]*a[i-1]+...+c[k-1]*a[i-k]。</div>

## 注意事项 {#note-1}

<div class="notes">initial 和 c 同长且非空，系数先归约。mod 为正 int，可为合数。</div>

## 思路 {#note-2}

<div class="notes">在特征多项式的商环中算 x^n。其余式的系数就是前 k 项的线性组合系数。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/07-polynomials/03-others/04-linear-recurrence.hpp" download>下载原始源码</a>
