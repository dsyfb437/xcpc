# 有符号整数上下取整、正模

<p>复杂度 O(1)</p>

## 模板代码 {#implementation}

<div class="tools" data-key="div"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "01-basics/13-div.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div class="notes">floor_div(-7,3) 得 -3，ceil_div(-7,3) 得 -2，floor_mod(-7,3) 得 2。</div>

## 注意事项 {#note-1}

<div class="notes">除数非零，商须能放进 long long。floor_mod 的模数必须为正。</div>

<a class="raw" href="../../snippets/01-basics/13-div.hpp" download>下载原始源码</a>
