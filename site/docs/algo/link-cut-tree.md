# Link-Cut Tree（动态树链异或）

<p>复杂度 单次均摊 O(log n)　·　点 1-based，0 表示空</p>

## 模板代码 {#implementation}

<div class="tools" data-key="link-cut-tree"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "08-data-structures/05-dynamic-tree/01-link-cut-tree.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ull</code>。

## 调用方式 {#note-0}

<div><code class="sample">LinkCutTree t(n); t.set(u,x); t.link(u,v); t.cut(u,v); t.path_xor(u,v)。</code></div>

## 注意事项 {#note-1}

<div class="notes">link 只连接不同分量，cut 只断真实边，两者返回是否成功。不连通时路径查询返回 nullopt。</div>

## 思路 {#note-2}

<div class="notes">用 Splay 存首选路径。access 换首选儿子，make_root 翻转暴露出的路径。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/08-data-structures/05-dynamic-tree/01-link-cut-tree.hpp" download>下载原始源码</a>
