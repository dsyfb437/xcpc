# 分数类（精确运算）

<p>复杂度 加减乘除 O(log M)，比较 O(1)　·　分母始终为正，分子分母互质</p>

## 模板代码 {#implementation}

<div class="tools" data-key="fraction"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "14-misc/05-others/03-fraction.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div><code class="sample">Fraction a(1, 3), b(1, 6);
auto c = a + b;  // c.num() == 1，c.den() == 2</code></div>

## 注意事项 {#note-1}

<div class="notes">分母为 0 或除以 0 会抛异常。约分后超出 long long 也会抛异常。</div>

## 思路 {#note-2}

<div class="notes">交叉相乘用 __int128，中间结果约分后再转回 long long。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>compat</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/14-misc/05-others/03-fraction.hpp" download>下载原始源码</a>
