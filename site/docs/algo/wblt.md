# 重量偏置左偏树（WBLT）

<p>复杂度 合并、插入和弹出 O(log n)　·　根编号 0 表示空</p>

## 模板代码 {#implementation}

<div class="tools" data-key="wblt"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "08-data-structures/03-balanced-tree/08-wblt.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div><code class="sample">WeightBiasedLeftistTree t; t.push(root,x); t.pop(root); t.meld(root,other)。</code></div>

## 注意事项 {#note-1}

<div class="notes">小根堆，根变量初始为 0。pop 和 top 要求非空，meld 消耗第二个根，两树不得共享节点。</div>

## 思路 {#note-2}

<div class="notes">让每个节点的右子树大小不超过左子树。合并两个堆时，只沿选中根的右儿子向下。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/08-data-structures/03-balanced-tree/08-wblt.hpp" download>下载原始源码</a>
