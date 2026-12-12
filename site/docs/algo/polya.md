# Pólya 计数（旋转项链）

<p>复杂度 O(sqrt(n) + d(n) log n)　·　n 个珠子</p>

## 模板代码 {#implementation}

<div class="tools" data-key="polya"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "05-number-theory/04-combinatorics/11-polya.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。用到的类型别名有 <code>ull</code>。

## 调用方式 {#note-0}

<div class="notes">rotation_necklaces(n, colors, mod) 返回只把旋转视作相同的染色数。</div>

## 注意事项 {#note-1}

<div class="notes">n、mod 为正 int，colors 非负。先模 n * mod 再整除，因此 mod 可以与 n 不互质。需 128 位乘法。</div>

## 思路 {#note-2}

<div class="notes">旋转的循环数由 gcd 决定。按约数 d 合并贡献 phi(d) * colors^(n/d)，最后除以 n。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/05-number-theory/04-combinatorics/11-polya.hpp" download>下载原始源码</a>
