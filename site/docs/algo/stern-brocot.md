# Stern–Brocot 树路径

<p>复杂度 O(log max(p, q))　·　从根 1/1 出发</p>

## 模板代码 {#implementation}

<div class="tools" data-key="stern-brocot"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "05-number-theory/03-congruence/08-stern-brocot.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ull</code>。

## 调用方式 {#note-0}

<div class="notes">stern_brocot_path(p, q) 返回到 p/q 的压缩路径，每项为 {L 或 R, 连走次数}。</div>

## 注意事项 {#note-1}

<div class="notes">p、q 必须为正，可以不互质。1/1 的路径为空。</div>

## 思路 {#note-2}

<div class="notes">p &lt; q 时往左，对应 p/q 变成 p/(q-p)。往右同理。一次用除法走完一段同向边。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/05-number-theory/03-congruence/08-stern-brocot.hpp" download>下载原始源码</a>
