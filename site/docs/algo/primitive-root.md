# 素数模原根

<p>复杂度 试除 O(sqrt(p))，每个候选做 O(omega(p - 1)) 次快速幂　·　根在 1 到 p - 1</p>

## 模板代码 {#implementation}

<div class="tools" data-key="primitive-root"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "05-number-theory/03-congruence/03-primitive-root.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div class="notes">primitive_root_prime(p) 返回最小原根。</div>

## 注意事项 {#note-1}

<div class="notes">p 必须是素数，候选从小到大枚举。</div>

## 思路 {#note-2}

<div class="notes">分解 p - 1。若对每个不同质因子 q，g^((p-1)/q) 都不等于 1，则 g 的阶是 p - 1。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/05-number-theory/03-congruence/03-primitive-root.hpp" download>下载原始源码</a>
