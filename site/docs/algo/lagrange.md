# 拉格朗日插值

<p>复杂度 任意点 O(n^2 + n log mod)，连续点 O(n + log mod)　·　样本下标 0-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="lagrange"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "07-polynomials/03-others/03-lagrange.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div class="notes">lagrange_eval(xs,ys,x,mod) 求任意样本的点值，lagrange_consecutive(ys,x,mod) 的横坐标固定为 0 到 n-1。</div>

## 注意事项 {#note-1}

<div class="notes">mod 为 int 范围的素数，横坐标模 mod 后互异，所有输入先归约。
xs 和 ys 等长；连续点的样本数不能超过 mod。</div>

## 思路 {#note-2}

<div class="notes">每个样本乘上在它处为 1、其他样本处为 0 的基多项式。横坐标连续时，分子用前后缀积，分母用阶乘。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/07-polynomials/03-others/03-lagrange.hpp" download>下载原始源码</a>
