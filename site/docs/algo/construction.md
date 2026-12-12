# 构造（指定逆序对数的排列）

<p>复杂度 O(n)　·　排列值 1 到 n</p>

## 模板代码 {#implementation}

<div class="tools" data-key="construction"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "01-basics/11-construction.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div><code class="sample">auto p = permutation_with_inversions(n, k); 返回恰有 k 个逆序对的排列。</code></div>

## 注意事项 {#note-1}

<div class="notes">n 至少为 1，k 不合法时返回空数组。</div>

## 思路 {#note-2}

<div class="notes">把最大数放在前面可贡献剩余长度减一对。最后一次把最大数插到恰好贡献 k 对的位置。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/01-basics/11-construction.hpp" download>下载原始源码</a>
