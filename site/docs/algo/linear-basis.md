# 线性基（异或）

<p>复杂度 O(63) 每次插入/查询</p>

## 模板代码 {#implementation}

<div class="tools" data-key="linear-basis"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "05-number-theory/06-linear-algebra/02-linear-basis.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用示例 {#note-0}

<div><code class="sample">LinearBasis lb;
lb.insert(x);
ll mx = lb.max_xor();</code></div>

## 注意事项 {#note-1}

<div class="notes">只接受非负 long long，处理第 0 到第 62 位。

维护一组数的异或空间：插入若干数后，能异或出的最大值就是 max_xor()。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>math</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/05-number-theory/06-linear-algebra/02-linear-basis.hpp" download>下载原始源码</a>
