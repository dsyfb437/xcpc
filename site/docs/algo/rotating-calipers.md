# 旋转卡壳（凸包直径）

<p>复杂度 O(n)　·　凸包下标 0-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="rotating-calipers"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "06-geometry/05-rotating-calipers.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div class="notes">convex_diameter2(hull) 返回最远点对的距离平方。</div>

## 注意事项 {#note-1}

<div class="notes">输入为逆时针凸包，不重复首点，不保留边上中间点。整数坐标绝对值不超过 10^12，结果用 __int128。</div>

## 思路 {#note-2}

<div class="notes">沿凸包枚举一条边，反对点随边单调向前。用叉积比较到边的距离，并检查平行边产生的并列。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>geometry</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/06-geometry/05-rotating-calipers.hpp" download>下载原始源码</a>
