# 约瑟夫问题（最后留下谁）

<p>复杂度 O(n) 时间，O(1) 空间　·　编号从 0 开始</p>

## 模板代码 {#implementation}

<div class="tools" data-key="josephus"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "14-misc/05-others/06-josephus.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ull</code>。

## 调用方式 {#note-0}

<div><code class="sample">auto survivor = josephus_survivor(n, step);
第一次从 0 开始数，第 step 个出圈。</code></div>

## 注意事项 {#note-1}

<div class="notes">n 和 step 都为正。要 1-based 的编号就给结果加 1。</div>

## 思路 {#note-2}

<div class="notes">从只剩一人倒推。圈里有 size 人时，把小圈的答案向后平移 step，再取模。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>dp</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/14-misc/05-others/06-josephus.hpp" download>下载原始源码</a>
