# 状态压缩（编辑距离滚动数组）

<p>复杂度 O(nm) 时间，O(min(n,m)) 空间　·　dp 按较短字符串的前缀编号</p>

## 模板代码 {#implementation}

<div class="tools" data-key="state-design"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "09-dynamic-programming/01-basic/11-state-design.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。

## 调用方式 {#note-0}

<div class="notes">edit_distance(a,b) 返回最少插入、删除和替换次数。</div>

## 注意事项 {#note-1}

<div class="notes">三种操作代价均为 1。字符按字节比较，允许空串。</div>

## 思路 {#note-2}

<div class="notes">编辑距离只依赖上一行、当前行左边和左上角。用一行和一个旧对角值就能原地转移。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/09-dynamic-programming/01-basic/11-state-design.hpp" download>下载原始源码</a>
