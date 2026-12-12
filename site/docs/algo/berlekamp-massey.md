# Berlekamp–Massey（最短线性递推）

<p>复杂度 O(n^2 + n log mod)　·　序列从 0 起</p>

## 模板代码 {#implementation}

<div class="tools" data-key="berlekamp-massey"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "07-polynomials/03-others/02-berlekamp-massey.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div class="notes">berlekamp_massey(s,mod) 返回 c，满足 s[i]=c[0]*s[i-1]+...+c[k-1]*s[i-k]。</div>

## 注意事项 {#note-1}

<div class="notes">mod 为素数，输入先归约。返回的是拟合已给前缀的最短递推，样本不足时外推不一定唯一。</div>

## 思路 {#note-2}

<div class="notes">用已有递推预测下一项。误差非零时，用上次留下的误差多项式消去它，必要时提高递推阶数。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/07-polynomials/03-others/02-berlekamp-massey.hpp" download>下载原始源码</a>
