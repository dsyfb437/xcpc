# Alpha-Beta 剪枝

<p>复杂度 最坏遍历整棵博弈树，栈空间 O(树高)　·　节点 0-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="search-alpha-beta"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "14-misc/01-search/05-search-alpha-beta.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div><code class="sample">long long score = alpha_beta(children, value, root);
children[u] 为空时直接返回 value[u]。默认根节点是最大方。</code></div>

## 注意事项 {#note-1}

<div class="notes">双方轮流行动。子节点顺序影响剪枝效果，优先搜更可能被选中的走法。</div>

## 思路 {#note-2}

<div class="notes">最大方更新 alpha，最小方更新 beta。alpha ≥ beta 时，剩下的分支已经不能改变祖先的选择。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/14-misc/01-search/05-search-alpha-beta.hpp" download>下载原始源码</a>
