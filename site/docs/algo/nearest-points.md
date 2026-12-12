# 平面最近点对

<p>复杂度 O(n log n)　·　点编号按输入从 0 起</p>

## 模板代码 {#implementation}

<div class="tools" data-key="nearest-points"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "06-geometry/13-nearest-points.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div class="notes">closest_pair(p) 返回 {距离平方, i, j}，不足两点返回 nullopt。</div>

## 注意事项 {#note-1}

<div class="notes">整数坐标绝对值不超过 10^12。重合点合法，距离平方用 __int128。</div>

## 思路 {#note-2}

<div class="notes">按 x 分治。合并时把点按 y 排好，只比较分界线附近且 y 差小于当前最短距离的点。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>moregeo</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/06-geometry/13-nearest-points.hpp" download>下载原始源码</a>
