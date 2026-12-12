# Size Balanced Tree 有序集合

<p>复杂度 查询 O(log n)，更新均摊 O(log n)　·　节点编号 0 表示空</p>

## 模板代码 {#implementation}

<div class="tools" data-key="sbt"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "08-data-structures/03-balanced-tree/10-sbt.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div><code class="sample">SizeBalancedTree t; t.insert(x); t.erase(x); t.count_less(x); t.kth(k)。</code></div>

## 注意事项 {#note-1}

<div class="notes">集合去重，删除不存在的键无效。第 k 小从 1 起，越界返回 nullopt。</div>

## 思路 {#note-2}

<div class="notes">检查两侧孙子树是否比另一侧整棵子树还大，失衡时旋转并递归修复受影响的子树。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/08-data-structures/03-balanced-tree/10-sbt.hpp" download>下载原始源码</a>
