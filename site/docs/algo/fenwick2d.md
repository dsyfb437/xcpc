# 二维树状数组

<p>复杂度 O(log^2 n) 单点加 / 前缀和　·　下标 1-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="fenwick2d"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "08-data-structures/01-basic/03-fenwick2d.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用示例 {#note-0}

<div><code class="sample">Fenwick2D bit(n, m);
bit.add(x, y, v);
ll s = bit.sum(x2, y2) - bit.sum(x1 - 1, y2) - bit.sum(x2, y1 - 1) + bit.sum(x1 - 1, y1 - 1);</code></div>

## 说明 {#note-1}

<div class="notes">单点加、子矩阵和（用前缀和容斥）。下标从 1 开始。
空前缀的和是 0；维护的块和、前缀和及计算中间值须放进 long long。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>ds</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/08-data-structures/01-basic/03-fenwick2d.hpp" download>下载原始源码</a>
