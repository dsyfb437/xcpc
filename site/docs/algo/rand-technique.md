# 随机化技巧（蓄水池抽样）

<p>复杂度 O(n) 时间，O(min(n,k)) 空间　·　从输入流的各个位置等概率地抽 k 个</p>

## 模板代码 {#implementation}

<div class="tools" data-key="rand-technique"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "14-misc/04-random/04-rand-technique.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。

## 调用方式 {#note-0}

<div><code class="sample">auto sample = reservoir_sample(a.begin(), a.end(), k, rng);
rng 可以是 mt19937_64，输入也可以是一遍读完的流。</code></div>

## 注意事项 {#note-1}

<div class="notes">抽的是位置，原数据有重复时结果也可能重复。输入不足 k 项就全部返回，顺序不保证。</div>

## 思路 {#note-2}

<div class="notes">先留下前 k 项。读到第 i 项时，在 [0,i) 均匀抽一个下标，落在池子里就替换。</div>

## 验证记录 {#results}

通过 GNU++17 本地测试及未定义行为检查。测试组包括 <code>compat</code>。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/14-misc/04-random/04-rand-technique.hpp" download>下载原始源码</a>
