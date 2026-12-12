# 最优原地后缀排序（SA-IS，借用输出的高位）

<p>复杂度 O(n) 时间，输出之外 O(1) 空间　·　0-based，结果含末尾哨兵的下标</p>

## 模板代码 {#implementation}

<div class="tools" data-key="sa-optimal-inplace"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "10-strings/02-suffix/09-sa-optimal-inplace.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ull</code>。

## 调用方式 {#note-0}

<div><code class="sample">vector&lt;int&gt; text = {2, 1, 2, 1, 0};
auto sa = suffix_array_inplace(text);  // {4, 3, 1, 2, 0}</code></div>

## 注意事项 {#note-1}

<div class="notes">输入已离散化到 [0,n)，且只有末尾为 0。输出每项 64 位，
依赖这部分高位当工作区。直接处理 string 时用前面的倍增版更省事。</div>

## 思路 {#note-2}

<div class="notes">输出的低 32 位放后缀下标。高 32 位临时放类型、桶指针或缩减串。
缩减串从输出右边存，左边继续排序。每层把上一层的位置记在空槽里。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>compatds</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/10-strings/02-suffix/09-sa-optimal-inplace.hpp" download>下载原始源码</a>
