# 快读快写（整数）

<p>复杂度 每个整数 O(位数)　·　按空白分隔</p>

## 模板代码 {#implementation}

<div class="tools" data-key="fast-io"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "13-optimization/01-fast-io.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。

## 调用方式 {#note-0}

<div><code class="sample">// 只复制模板时需在 solve 前声明，完整程序已包含这两行
FastInput in;
FastOutput out;

// solve 内，每组读写一个整数
long long x;
in.read(x);
out.write(x);</code></div>

## 使用提示 {#note-1}

<div class="notes tip">「复制完整程序」会在全局建好 in、out，多测也用 in.read(T)。只复制片段时请自行声明对象。</div>

## 注意事项 {#note-2}

<div class="notes">同一输入流别混着用 cin 或 scanf。输出默认带换行，析构会刷新。需要立即显示时用 flush。</div>

## 思路 {#note-3}

<div class="notes">用 fread 和 fwrite 成块读写。read 返回 false 表示读完或遇到不合法的整数。</div>

<a class="raw" href="../../fast-multi.cpp" download>下载快读多测框架</a>

<a class="raw" href="../../snippets/13-optimization/01-fast-io.hpp" download>下载原始源码</a>
