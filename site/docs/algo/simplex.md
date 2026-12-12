# 单纯形法（两阶段）

<p>复杂度 最坏指数级　·　变量和约束 0-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="simplex"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "05-number-theory/06-linear-algebra/04-simplex.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ld</code>。

## 调用方式 {#note-0}

<div class="notes">linear_program(A, b, c) 最大化 c·x，约束 A x &lt;= b 且 x &gt;= 0。返回状态、最优值和解。</div>

## 注意事项 {#note-1}

<div class="notes">浮点模板，适合小规模且数值条件较好的问题。状态为 optimal、infeasible 或 unbounded。</div>

## 思路 {#note-2}

<div class="notes">先加人工变量找可行基，再沿能改善目标的方向换基。按变量编号打破平局。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/05-number-theory/06-linear-algebra/04-simplex.hpp" download>下载原始源码</a>
