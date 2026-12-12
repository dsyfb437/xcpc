# 自定义哈希（整数和整数 pair）

<p>复杂度 每次哈希 O(1)　·　整数按 64 位处理</p>

## 模板代码 {#implementation}

<div class="tools" data-key="custom-hash"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "12-stl/05-custom-hash.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ull</code>。

## 调用方式 {#note-0}

<div><code class="sample">unordered_map&lt;long long, int, SplitMixHash&gt; count;
unordered_map&lt;pair&lt;int, int&gt;, int, SplitMixHash&gt; points;</code></div>

## 注意事项 {#note-1}

<div class="notes">每次运行种子可能不同。仍可能发生碰撞，最坏复杂度没有保证。</div>

## 思路 {#note-2}

<div class="notes">用 SplitMix64 混合，再加运行时种子，降低输入专门构造碰撞的风险。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>io</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/12-stl/05-custom-hash.hpp" download>下载原始源码</a>
