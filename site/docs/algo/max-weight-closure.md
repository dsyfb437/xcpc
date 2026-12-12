# 最大权闭合子图

<p>复杂度 一次最大流　·　点 0-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="max-weight-closure"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "04-network-flow/04-max-weight-closure.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div class="notes">maximum_weight_closure(weight, requires_edge) 返回 {最大权和, 选中的点表}，依赖为 {u, v}。</div>

## 注意事项 {#note-1}

<div class="notes">允许空集。正权和、权值绝对值和最大流须放进 long long，正权和须小于 LLONG_MAX。</div>

## 思路 {#note-2}

<div class="notes">正权点从源点连入，负权点连到汇点。依赖 u 必选 v 就连 u 到 v，容量大于全部正权和。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>cuts</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/04-network-flow/04-max-weight-closure.hpp" download>下载原始源码</a>
