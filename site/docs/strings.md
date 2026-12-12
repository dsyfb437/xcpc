# 字符串

## 模式匹配

### KMP {#kmp}

<div class="tools" data-key="kmp"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/kmp/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "10-strings/01-matching/01-kmp.hpp"
~~~~

### Z 函数（扩展 KMP） {#z-function}

<div class="tools" data-key="z-function"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/z-function/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">题库通过</span></div>

~~~~cpp
--8<-- "10-strings/01-matching/02-z-function.hpp"
~~~~

### Manacher {#manacher}

<div class="tools" data-key="manacher"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/manacher/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">题库通过</span></div>

~~~~cpp
--8<-- "10-strings/01-matching/03-manacher.hpp"
~~~~

### AC 自动机（各模式出现次数） {#ac-automaton}

<div class="tools" data-key="ac-automaton"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/ac-automaton/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "10-strings/01-matching/04-ac-automaton.hpp"
~~~~

### Boyer–Moore 字符串匹配 {#bm}

<div class="tools" data-key="bm"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/bm/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "10-strings/01-matching/05-bm.hpp"
~~~~

## 后缀结构

### 后缀数组（倍增）和 LCP {#suffix-array}

<div class="tools" data-key="suffix-array"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/suffix-array/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">题库通过</span></div>

~~~~cpp
--8<-- "10-strings/02-suffix/01-suffix-array.hpp"
~~~~

### 后缀自动机（SAM） {#suffix-automaton}

<div class="tools" data-key="suffix-automaton"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/suffix-automaton/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">题库通过</span></div>

~~~~cpp
--8<-- "10-strings/02-suffix/02-suffix-automaton.hpp"
~~~~

### 回文自动机（PAM） {#palindromic-tree}

<div class="tools" data-key="palindromic-tree"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/palindromic-tree/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "10-strings/02-suffix/03-palindromic-tree.hpp"
~~~~

### 后缀平衡树（在线前插） {#suffix-bst}

<div class="tools" data-key="suffix-bst"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/suffix-bst/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "10-strings/02-suffix/04-suffix-bst.hpp"
~~~~

### 广义后缀自动机（Trie 建 SAM） {#general-sam}

<div class="tools" data-key="general-sam"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/general-sam/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "10-strings/02-suffix/05-general-sam.hpp"
~~~~

### 后缀树（由 SA 和 LCP 建树） {#suffix-tree}

<div class="tools" data-key="suffix-tree"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/suffix-tree/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "10-strings/02-suffix/06-suffix-tree.hpp"
~~~~

### Lyndon 分解（Duval） {#lyndon}

<div class="tools" data-key="lyndon"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/lyndon/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "10-strings/02-suffix/07-lyndon.hpp"
~~~~

### Main–Lorentz 相邻重复枚举 {#main-lorentz}

<div class="tools" data-key="main-lorentz"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/main-lorentz/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "10-strings/02-suffix/08-main-lorentz.hpp"
~~~~

### 最优原地后缀排序（SA-IS，借用输出的高位） {#sa-optimal-inplace}

<div class="tools" data-key="sa-optimal-inplace"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/sa-optimal-inplace/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "10-strings/02-suffix/09-sa-optimal-inplace.hpp"
~~~~

## 字典树与哈希

### 字符串哈希 {#hash}

<div class="tools" data-key="hash"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/hash/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "10-strings/03-trie-hash/01-hash.hpp"
~~~~

### 最小表示法（最小循环移位） {#min-representation}

<div class="tools" data-key="min-representation"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/min-representation/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "10-strings/03-trie-hash/02-min-representation.hpp"
~~~~

### Trie（字符串多重集） {#trie}

<div class="tools" data-key="trie"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/trie/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">本地实测</span></div>

~~~~cpp
--8<-- "10-strings/03-trie-hash/03-trie.hpp"
~~~~

### 序列自动机（位置表） {#seq-automaton}

<div class="tools" data-key="seq-automaton"><button class="copy-code">复制模板</button><button class="copy-full">复制完整程序</button><a href="../algo/seq-automaton/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button><span class="test-state">仅编译</span></div>

~~~~cpp
--8<-- "10-strings/03-trie-hash/04-seq-automaton.hpp"
~~~~
