# 高次剩余（素数模开 k 次根）

<p>复杂度 期望 O(sqrt(p) + r log r)，另计找原根　·　余数 0 到 p - 1</p>

## 模板代码 {#implementation}

<div class="tools" data-key="high-residue"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "05-number-theory/03-congruence/05-high-residue.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div class="notes">roots_mod_prime(a, k, p) 返回 x^k = a mod p 的全部根，升序去重。</div>

## 注意事项 {#note-1}

<div class="notes">p 为素数，k 为正 int，r 是答案数。a 可为负，答案可能多达 p - 1。</div>

## 思路 {#note-2}

<div class="notes">把非零余数写成原根的幂。用 BSGS 求目标指数，再解关于指数的一元线性同余。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/05-number-theory/03-congruence/05-high-residue.hpp" download>下载原始源码</a>
