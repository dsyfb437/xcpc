# 字符串哈希

<p>复杂度 预处理 O(n)，查询 O(1)　·　字符串下标 0-based，区间 [l,r)</p>

## 模板代码 {#implementation}

<div class="tools" data-key="hash"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "10-strings/03-trie-hash/01-hash.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用示例 {#note-0}

<div><code class="sample">Hash h(s);
bool same_length = r1 - l1 == r2 - l2;
bool same_hash = h.sub(l1, r1) == h.sub(l2, r2);
// 两者都为真时，两段大概率相等。</code></div>

## 调用方式 {#note-1}

<div><code class="sample">Hash h(s); h.sub(l,r) 返回子串的哈希对。</code></div>

## 使用提示 {#note-2}

<div class="notes tip">固定双模仍可能碰撞，比较前先检查长度。</div>

## 注意事项 {#note-3}

<div class="notes">比子串时先比长度。哈希相同仍可能碰撞，固定底数也可能被构造数据卡。
需要确定相等时，再比较原串。</div>

## 思路 {#note-4}

<div class="notes">双模数滚动哈希，字节按 0 到 255 编号后加 1，避免零字节没有贡献。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>strings</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/10-strings/03-trie-hash/01-hash.hpp" download>下载原始源码</a>
