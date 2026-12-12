# 拓扑排序（DFS）

<p>复杂度 O(n + m)　·　点 1-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="topological-sort"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "03-graphs/03-connectivity/02-topological-sort.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。

## 调用示例 {#note-0}

<div><code class="sample">vector&lt;int&gt; order = topo_sort(g);  // 有环返回空</code></div>

## 使用提示 {#note-1}

<div class="notes tip">返回的 vector 从 0 开始访问，里面的点编号是 1..n。</div>

## 说明 {#note-2}

<div class="notes">用途：有向无环图求拓扑序；有环时返回空 vector。
用法：auto order = topo_sort(g);，order 是 1-indexed 的点序。
显式栈模拟 DFS，完成时记点，最后反转后序。</div>

<a class="raw" href="../../snippets/03-graphs/03-connectivity/02-topological-sort.hpp" download>下载原始源码</a>
