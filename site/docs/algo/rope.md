# rope（剪下一段，插到别处）

<p>复杂度 平衡时索引和切接通常为 O(log n)　·　剪切范围为 [l,r)，pos 按剪完后的序列编号</p>

## 模板代码 {#implementation}

<div class="tools" data-key="rope"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "12-stl/02-rope.hpp"
~~~~

粘贴到[提交模板](template.md)的 <code>solve()</code> 前。

## 调用方式 {#note-0}

<div><code class="sample">__gnu_cxx::rope&lt;char&gt; s(&quot;abcdef&quot;);
rope_move(s, 1, 3, 3);  // 剪下 bc，插到 e 后，得到 adebcf
char c = s[0];</code></div>

## 注意事项 {#note-1}

<div class="notes">GNU libstdc++ 扩展。substr、erase 的第二个参数是长度。</div>

## 思路 {#note-2}

<div class="notes">用 substr 取一段，再 erase 和 insert。rope 会共享未修改的片段。</div>

## 验证记录 {#results}

已做 GNU++17 编译、链接和空入口启动检查。尚未验证算法结果。

[全库验证记录](../verification.md)　<a class="raw" href="../../snippets/12-stl/02-rope.hpp" download>下载原始源码</a>
