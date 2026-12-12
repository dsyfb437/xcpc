# 随机数

## 模板代码 {#implementation}

<div class="tools" data-key="random"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "14-misc/04-random/01-random.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用示例 {#note-0}

<div><code class="sample">ll x = rand_ll(1, 100);
double y = rand_real(0, 1);</code></div>

## 说明 {#note-1}

<div class="notes">现场赛别用 rand()（Windows 下 RAND_MAX 只有 32767，固定种子还会被卡）。
需要复现就把种子写死。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/14-misc/04-random/01-random.hpp" download>下载原始源码</a>
