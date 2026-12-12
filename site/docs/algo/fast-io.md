# 快读快写（整数）

<p>复杂度 每个整数 O(位数)　·　按空白分隔</p>

## 模板代码 {#implementation}

<div class="tools" data-key="fast-io"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "13-optimization/01-fast-io.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。

## 调用方式 {#note-0}

<div><code class="sample">FastInput in;
FastOutput out;
long long x;
while (in.read(x)) out.write(x);</code></div>

## 使用提示 {#note-1}

<div class="notes tip">同一输入流只用一种读法，尤其注意多测时 main 里的 cin &gt;&gt; T。</div>

## 注意事项 {#note-2}

<div class="notes">同一输入流别混着用 cin 或 scanf。输出默认带换行，析构会刷新。需要立即显示时用 flush。</div>

## 思路 {#note-3}

<div class="notes">用 fread 和 fwrite 成块读写。read 返回 false 表示读完或遇到不合法的整数。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>io</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/13-optimization/01-fast-io.hpp" download>下载原始源码</a>
