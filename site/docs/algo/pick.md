# Pick 定理

<p>复杂度 O(n log C)，C 是坐标范围　·　顶点按边界顺序</p>

## 模板代码 {#implementation}

<div class="tools" data-key="pick"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "06-geometry/11-pick.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div><code class="sample">auto [inside, boundary] = pick_lattice_points(p); 返回严格内部点和边界点数。</code></div>

## 注意事项 {#note-1}

<div class="notes">输入是面积非零的无孔简单格点多边形，至少三个不同顶点。顺逆时针均可，首点可重复。坐标绝对值不超过 10^12。</div>

## 思路 {#note-2}

<div class="notes">鞋带公式求两倍面积。每条边给边界点数贡献 gcd(abs(dx),abs(dy))，再用 Pick 定理反求内部点数。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/06-geometry/11-pick.hpp" download>下载原始源码</a>
