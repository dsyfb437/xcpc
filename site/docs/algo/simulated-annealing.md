# 模拟退火（最小化）

<p>复杂度 O(steps) 次生成邻居和算分，另存常数个状态</p>

## 模板代码 {#implementation}

<div class="tools" data-key="simulated-annealing"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "14-misc/04-random/02-simulated-annealing.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ld</code>。

## 调用方式 {#note-0}

<div><code class="sample">auto best = simulated_annealing(start, 50000, 100.0, 0.01,
                               rng, neighbor, cost);
neighbor(state, rng) 生成新状态，cost(state) 越小越好。</code></div>

## 注意事项 {#note-1}

<div class="notes">温度必须为正，起始温度不小于结束温度。cost 要有限，结果随种子和参数变化。</div>

## 思路 {#note-2}

<div class="notes">更好的邻居直接接受，变差 Δ 时以 exp(-Δ/T) 的概率接受。温度按等比下降，最后返回见过的最好状态。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>compat</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/14-misc/04-random/02-simulated-annealing.hpp" download>下载原始源码</a>
