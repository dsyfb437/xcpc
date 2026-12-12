# 前缀和 / 差分

<p>复杂度 O(n)　·　数组 0-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="prefix-sum"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">题库通过</span></div>

~~~~cpp
--8<-- "01-basics/05-prefix-sum.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用示例 {#note-0}

<div><code class="sample">auto pre = prefix_sum(a);
ll s = pre[r + 1] - pre[l];</code></div>

## 注意事项 {#note-1}

<div class="notes">difference 返回长度为 n 的数组。前缀和、相邻差和修改后的中间结果都要能放进 long long。</div>

## 说明 {#note-2}

<div class="notes">前缀和：pre[i] = a[0] + ... + a[i-1]，区间 [l, r] 的和是 pre[r+1] - pre[l]。
差分：diff[0] = a[0]，diff[i] = a[i] - a[i-1]；区间加 v 只要 diff[l] += v、
当 r+1 &lt; n 时再做 diff[r+1] -= v，然后前缀和还原。</div>

## 验证记录 {#results}

Library Checker 的 <code>static_range_sum</code> 通过全部 11 组数据。

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>basic</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/01-basics/05-prefix-sum.hpp" download>下载原始源码</a>
