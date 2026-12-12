# 自适应 Simpson 积分

<p>复杂度 按细分区间数计　·　闭区间 [l, r]</p>

## 模板代码 {#implementation}

<div class="tools" data-key="numerical-integration"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "05-number-theory/07-numerical/01-numerical-integration.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ld</code>。

## 调用方式 {#note-0}

<div class="notes">adaptive_simpson(f, l, r, eps) 返回定积分近似值。</div>

## 注意事项 {#note-1}

<div class="notes">适合光滑实函数，eps 为正；端点、采样值和积分结果须有限。深度上限处直接返回近似值，尖峰、振荡和奇点需按题意分段。</div>

## 思路 {#note-2}

<div class="notes">比较整段 Simpson 估计和分成两半后的估计。差距超限时继续细分，每半段分一半误差预算。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>compat</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/05-number-theory/07-numerical/01-numerical-integration.hpp" download>下载原始源码</a>
