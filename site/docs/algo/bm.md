# Boyer–Moore 字符串匹配

<p>复杂度 预处理 O(m + 256)，匹配最坏 O(nm)　·　返回起点 0-based</p>

## 模板代码 {#implementation}

<div class="tools" data-key="bm"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "10-strings/01-matching/05-bm.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。

## 调用方式 {#note-0}

<div class="notes">boyer_moore(text,pattern) 返回所有匹配位置，允许重叠。</div>

## 注意事项 {#note-1}

<div class="notes">按字节比较。空模式匹配 0 到 text.size()。此版未加 Galil 规则。</div>

## 思路 {#note-2}

<div class="notes">从模式末尾向前比。失配后结合坏字符和好后缀规则，尽量向右跳过不可能匹配的位置。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/10-strings/01-matching/05-bm.hpp" download>下载原始源码</a>
