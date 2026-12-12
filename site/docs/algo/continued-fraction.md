# 有理数连分数与渐近分数

<p>复杂度 O(log max(p, q))　·　第 0 项是整数部分</p>

## 模板代码 {#implementation}

<div class="tools" data-key="continued-fraction"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "05-number-theory/03-congruence/07-continued-fraction.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ull</code>。

## 调用方式 {#note-0}

<div class="notes">continued_fraction(p, q) 返回部分商，convergents(terms) 返回各前缀的最简分数。</div>

## 注意事项 {#note-1}

<div class="notes">p 非负，q 为正。convergents 的输入来自普通有限连分数，分子分母须放进 uint64_t。</div>

## 思路 {#note-2}

<div class="notes">辗转相除得到连分数各项。分子和分母分别用前两项渐近分数递推。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/05-number-theory/03-congruence/07-continued-fraction.hpp" download>下载原始源码</a>
