# 凸多边形闵可夫斯基和

<p>复杂度 O(n + m)　·　顶点下标 0-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="minkowski"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "06-geometry/06-minkowski.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div class="notes">minkowski_sum(a, b) 返回点集两两相加后的凸包，支持单点和线段。</div>

## 注意事项 {#note-1}

<div class="notes">输入为逆时针凸包，首点不重复，去掉共线中间点。坐标绝对值不超过 10^12。</div>

## 思路 {#note-2}

<div class="notes">从最低点起，两条凸包的边向量都按极角排列。归并边向量，同向时合成一条。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/06-geometry/06-minkowski.hpp" download>下载原始源码</a>
