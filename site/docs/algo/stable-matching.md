# 稳定匹配（Gale–Shapley）

<p>复杂度 O(n^2)　·　两边均 0-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="stable-matching"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "03-graphs/04-matching/05-stable-matching.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。

## 调用方式 {#note-0}

<div class="notes">stable_matching(left, right) 返回每个左点匹配的右点。偏好列表从最喜欢到最不喜欢。</div>

## 注意事项 {#note-1}

<div class="notes">两边人数相同，偏好严格且完整，每行都是 0 到 n - 1 的排列。</div>

## 思路 {#note-2}

<div class="notes">未匹配的左点按偏好提议。右点保留更喜欢的人，把被拒的一方放回队列。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/03-graphs/04-matching/05-stable-matching.hpp" download>下载原始源码</a>
