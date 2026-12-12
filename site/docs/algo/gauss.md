# 高斯消元（实数）

<p>复杂度 O(n^3)　·　vector 0-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="gauss"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "05-number-theory/06-linear-algebra/03-gauss.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ld</code>。

## 调用示例 {#note-0}

<div><code class="sample">vector&lt;vector&lt;ld&gt;&gt; A = {{2, 1}, {1, 3}};
vector&lt;ld&gt; b = {5, 10};
vector&lt;ld&gt; x = gauss(A, b);</code></div>

## 注意事项 {#note-1}

<div class="notes">A 为方阵，b 长度相同。主元绝对值小于 eps 时当作 0；eps 必须为正，可按数据尺度调整，病态矩阵误差可能较大。

解 n 元一次方程组 A x = b；无解或无穷多解返回空 vector。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>math</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/05-number-theory/06-linear-algebra/03-gauss.hpp" download>下载原始源码</a>
