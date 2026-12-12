# bitset 优化（子集和）

<p>复杂度 O(n·ceil((MaxSum+1) / 机器字长)) 次字操作　·　第 s 位表示能不能凑出和 s</p>

## 模板代码 {#implementation}

<div class="tools" data-key="bitset"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "12-stl/03-bitset.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。

## 调用方式 {#note-0}

<div><code class="sample">auto can = subset_sums&lt;100000&gt;(a);
bool reachable = can.test(target);  // 0 ≤ target ≤ 100000</code></div>

## 注意事项 {#note-1}

<div class="notes">MaxSum 编译时确定。a 里的数要非负，每个数最多用一次。</div>

## 思路 {#note-2}

<div class="notes">初始只能凑出 0。读到一个数 x，就把原有可达的和都加上 x，再并回去。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>dp</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/12-stl/03-bitset.hpp" download>下载原始源码</a>
