# 编译指令（只给一段代码开 O3）

## 模板代码 {#implementation}

<div class="tools" data-key="pragma"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "13-optimization/02-pragma.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。

## 调用方式 {#note-0}

<div class="notes">XCPC_GCC_PUSH_O3
// 把想单独开 O3 的函数定义写在这里
XCPC_GCC_POP_OPTIONS</div>

## 注意事项 {#note-1}

<div class="notes">仅 GCC 生效。两个宏在函数外成对使用。先量一下耗时，O3 不一定更快。</div>

## 思路 {#note-2}

<div class="notes">用 push_options 保存当前选项，用 pop_options 恢复。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/13-optimization/02-pragma.hpp" download>下载原始源码</a>
