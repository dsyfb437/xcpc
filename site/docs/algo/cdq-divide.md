# CDQ 分治（三维偏序）

<p>复杂度 O(n log² n) 时间，O(n) 空间　·　按输入顺序返回</p>

## 模板代码 {#implementation}

<div class="tools" data-key="cdq-divide"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "14-misc/02-offline/01-cdq-divide.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ll</code>。

## 调用方式 {#note-0}

<div><code class="sample">auto count = dominance_3d(points);
count[i] 是三维都 ≤ points[i] 的其他点数。</code></div>

## 注意事项 {#note-1}

<div class="notes">重合的其他点也要算。每层做完要撤销这一层加进树状数组的点。</div>

## 思路 {#note-2}

<div class="notes">先按 (x,y,z) 排序并合并相同点。分治时把左半的贡献扫给右半，按 y 扫描，用树状数组统计 z。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>advanced</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/14-misc/02-offline/01-cdq-divide.hpp" download>下载原始源码</a>
