# 高维前缀和（子集和）

<p>复杂度 O(n 2^n)　·　mask 0-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="sos"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "09-dynamic-programming/01-basic/02-sos.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用示例 {#note-0}

<div><code class="sample">subset_zeta(f, n);    // f[s] 变成 sum_{t ⊆ s} f[t]
subset_mobius(f, n);  // 还原</code></div>

## 注意事项 {#note-1}

<div class="notes">0 &lt;= n &lt;= 30，数组长度为 2^n。加减过程中的值须放进 long long。

f[s] 变成 sum_{t ⊆ s} f[t]；求超集和把 if 条件反过来。
逆变换是差分，两个函数配套用。</div>

<a class="raw" href="../../snippets/09-dynamic-programming/01-basic/02-sos.hpp" download>下载原始源码</a>
