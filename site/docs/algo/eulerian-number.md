# Eulerian 数（按下降数）

<p>复杂度 O(n^2)　·　下降数从 0 起</p>

## 模板代码 {#implementation}

<div class="tools" data-key="eulerian-number"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "05-number-theory/04-combinatorics/15-eulerian-number.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div><code class="sample">auto a = eulerian_table(n, mod); a[i][j] 数 i 元排列中恰有 j 个下降的方案。</code></div>

## 注意事项 {#note-1}

<div class="notes">mod 为正 int，可为合数。a[0][0] 取 1，非空行只存 0 到 i - 1。</div>

## 思路 {#note-2}

<div class="notes">插入最大元素，若放在已有下降位置或末尾，下降数不变。放到其他位置就多一个下降。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/05-number-theory/04-combinatorics/15-eulerian-number.hpp" download>下载原始源码</a>
