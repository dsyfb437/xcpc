# 平面最远点对（凸包 + 旋转卡壳）

<p>复杂度 O(n log n)　·　vector 0-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="diameter"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "06-geometry/16-diameter.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div><code class="sample">vector&lt;Point&gt; a = {{0,0},{3,4}}; auto d2 = diameter2(a);</code></div>

## 注意事项 {#note-1}

<div class="notes">返回距离平方 __int128，坐标绝对值不超过 10^12。已含 Point、凸包和卡壳。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>geo</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/06-geometry/16-diameter.hpp" download>下载原始源码</a>
