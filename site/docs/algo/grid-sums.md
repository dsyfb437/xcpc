# 二维前缀和与二维差分

<p>复杂度 构建 O(nm)，修改或查询 O(1)　·　矩阵 0-based，行列均左闭右开，累加及中间值不溢出 ll</p>

## 模板代码 {#implementation}

<div class="tools" data-key="grid-sums"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "01-basics/14-grid-sums.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用示例 {#note-0}

<div><code class="sample">GridDiff d(n, m);
d.add(x1, y1, x2, y2, v);
GridSum s(d.values());
ll ans = s.sum(x1, y1, x2, y2);</code></div>

## 使用提示 {#note-1}

<div class="notes tip">一次性做完所有矩形加后调用 values() 还原矩阵。矩形端点分别是行和列。</div>

<a class="raw" href="../../snippets/01-basics/14-grid-sums.hpp" download>下载原始源码</a>
