# 可持久化平衡树（Treap 多重集）

<p>复杂度 单次期望 O(log n)　·　根编号 0 表示空，k 从 1 起</p>

## 模板代码 {#implementation}

<div class="tools" data-key="persistent-balanced"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "08-data-structures/04-persistent/02-persistent-balanced.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>、<code>ull</code>。

## 调用方式 {#note-0}

<div><code class="sample">PersistentTreap t; int v=t.insert(old,x); v=t.erase(v,x); t.count_less(v,x); t.kth(v,k)。</code></div>

## 注意事项 {#note-1}

<div class="notes">重复键逐个计数，erase 只删一个，找不到则保留原版本。所有根都在同一个实例内使用。
kth 的 k 必须在 1 到该版本大小之间。</div>

## 思路 {#note-2}

<div class="notes">分裂、合并和删除时复制访问到的节点，其余子树共享。子树大小用于排名和第 k 小。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/08-data-structures/04-persistent/02-persistent-balanced.hpp" download>下载原始源码</a>
