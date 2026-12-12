# 任务排序（最小化加权完成时间）

<p>复杂度 O(n log n) 时间，O(n) 空间　·　返回任务的 0-based 编号</p>

## 模板代码 {#implementation}

<div class="tools" data-key="job-order"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "14-misc/05-others/12-job-order.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div><code class="sample">auto order = smith_job_order(jobs);
jobs 每项是 {time, weight}，目标是最小化 Σ weight × 完成时刻。</code></div>

## 注意事项 {#note-1}

<div class="notes">耗时严格为正、权重非负。任务不可中断。比值相同的任务按输入顺序排。</div>

## 思路 {#note-2}

<div class="notes">只有一台机器，所有任务一开始就能做。交换相邻任务可知，weight / time 大的先做。比较时交叉相乘。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/14-misc/05-others/12-job-order.hpp" download>下载原始源码</a>
