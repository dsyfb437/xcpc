# 扩展中国剩余定理

<p>复杂度 O(k log M)　·　方程编号 0-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="excrt"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "05-number-theory/01-basic/08-excrt.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div class="notes">extended_crt(equations) 返回 {最小非负解, 周期}，输入 {余数, 正模数}。</div>

## 注意事项 {#note-1}

<div class="notes">模数可以不互质。无解、非法模数或周期超过 long long 时返回 nullopt。需要 __int128。</div>

## 思路 {#note-2}

<div class="notes">逐个合并 x = r mod M 和 x = a mod m。解 M t = a - r mod m，再用最小公倍数作新周期。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>crtcheck</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/05-number-theory/01-basic/08-excrt.hpp" download>下载原始源码</a>
