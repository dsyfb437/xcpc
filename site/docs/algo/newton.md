# 形式幂级数牛顿迭代

<p>复杂度 卷积部分 O(n log n)，另计回调　·　系数低次在前，保留前 n 项</p>

## 模板代码 {#implementation}

<div class="tools" data-key="newton"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "07-polynomials/02-fps/05-newton.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>、<code>ull</code>。

## 调用方式 {#note-0}

<div class="notes">fps_newton(y0,n,evaluate) 返回 y。evaluate(y,len) 返回 {F(x,y), F_y(x,y)}，均取前 len 项。</div>

## 注意事项 {#note-1}

<div class="notes">模 998244353，F(0,y0)=0 且 F_y(0,y0) 非零，回调系数须已归约。NTT 长度至多 2^23。</div>

## 思路 {#note-2}

<div class="notes">对 F(x,y)=0，从已知常数解开始，用 y -= F/F_y 修正。每轮把截断精度翻倍。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>compatpoly</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/07-polynomials/02-fps/05-newton.hpp" download>下载原始源码</a>
