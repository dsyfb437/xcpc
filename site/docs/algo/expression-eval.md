# 整数表达式求值

<p>复杂度 O(n) 时间，递归栈深度等于括号嵌套深度　·　支持括号、一元 + - 和二元 + - * / %</p>

## 模板代码 {#implementation}

<div class="tools" data-key="expression-eval"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "14-misc/05-others/02-expression-eval.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div><code class="sample">long long value = evaluate_expression(&quot;2 * -(3 + 4)&quot;);  // -14</code></div>

## 注意事项 {#note-1}

<div class="notes">除法向 0 取整。遇到语法错误、除零或超出 long long 会抛异常。需要 __int128。</div>

## 思路 {#note-2}

<div class="notes">递归下降分三层。先读一个数或括号，再处理乘除取模，最后处理加减。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/14-misc/05-others/02-expression-eval.hpp" download>下载原始源码</a>
