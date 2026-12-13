# 数学

## 基础

### 线性筛 {#sieve}

<div class="tools" data-key="sieve"><a href="../algo/sieve/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "05-number-theory/01-basic/01-sieve.hpp"
~~~~

### 快速幂 {#mod-pow}

<div class="tools" data-key="mod-pow"><a href="../algo/mod-pow/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "05-number-theory/01-basic/02-mod-pow.hpp"
~~~~

### 扩展欧几里得 / 逆元 {#exgcd}

<div class="tools" data-key="exgcd"><a href="../algo/exgcd/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "05-number-theory/01-basic/03-exgcd.hpp"
~~~~

### 中国剩余定理 {#crt}

<div class="tools" data-key="crt"><a href="../algo/crt/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "05-number-theory/01-basic/04-crt.hpp"
~~~~

### Lucas 定理 {#lucas}

<div class="tools" data-key="lucas"><a href="../algo/lucas/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "05-number-theory/01-basic/05-lucas.hpp"
~~~~

### 扩展 Lucas {#exlucas}

<div class="tools" data-key="exlucas"><a href="../algo/exlucas/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "05-number-theory/01-basic/06-exlucas.hpp"
~~~~

### 欧拉函数 {#euler-phi}

<div class="tools" data-key="euler-phi"><a href="../algo/euler-phi/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "05-number-theory/01-basic/07-euler-phi.hpp"
~~~~

### 扩展中国剩余定理 {#excrt}

<div class="tools" data-key="excrt"><a href="../algo/excrt/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "05-number-theory/01-basic/08-excrt.hpp"
~~~~

### 线性递推逆元 {#linear-inverse}

<div class="tools" data-key="linear-inverse"><a href="../algo/linear-inverse/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "05-number-theory/01-basic/09-linear-inverse.hpp"
~~~~

### 裴蜀定理（线性丢番图方程） {#bezout}

<div class="tools" data-key="bezout"><a href="../algo/bezout/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "05-number-theory/01-basic/10-bezout.hpp"
~~~~

### 升幂引理（LTE） {#lift-exponent}

<div class="tools" data-key="lift-exponent"><a href="../algo/lift-exponent/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "05-number-theory/01-basic/11-lift-exponent.hpp"
~~~~

### 阶乘去掉素因子后取模 {#factorial-mod}

<div class="tools" data-key="factorial-mod"><a href="../algo/factorial-mod/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "05-number-theory/01-basic/12-factorial-mod.hpp"
~~~~

### 一元线性同余方程 {#congruence-equation}

<div class="tools" data-key="congruence-equation"><a href="../algo/congruence-equation/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "05-number-theory/01-basic/13-congruence-equation.hpp"
~~~~

### ModInt（固定素数模数） {#modint}

<div class="tools" data-key="modint"><a href="../algo/modint/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "05-number-theory/01-basic/14-modint.hpp"
~~~~

## 素数与分解

### Miller–Rabin 素性测试 {#miller-rabin}

<div class="tools" data-key="miller-rabin"><a href="../algo/miller-rabin/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "05-number-theory/02-primes/01-miller-rabin.hpp"
~~~~

### Pollard–Rho 分解质因数 {#pollard-rho}

<div class="tools" data-key="pollard-rho"><a href="../algo/pollard-rho/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "05-number-theory/02-primes/02-pollard-rho.hpp"
~~~~

### 素数计数（整除分块筛） {#prime-counting}

<div class="tools" data-key="prime-counting"><a href="../algo/prime-counting/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "05-number-theory/02-primes/03-prime-counting.hpp"
~~~~

## 同余与整除

### 数论分块 {#div-blocks}

<div class="tools" data-key="div-blocks"><a href="../algo/div-blocks/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "05-number-theory/03-congruence/01-div-blocks.hpp"
~~~~

### 扩展 BSGS（离散对数） {#bsgs}

<div class="tools" data-key="bsgs"><a href="../algo/bsgs/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "05-number-theory/03-congruence/02-bsgs.hpp"
~~~~

### 素数模原根 {#primitive-root}

<div class="tools" data-key="primitive-root"><a href="../algo/primitive-root/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "05-number-theory/03-congruence/03-primitive-root.hpp"
~~~~

### 二次剩余（Tonelli–Shanks） {#quadratic-residue}

<div class="tools" data-key="quadratic-residue"><a href="../algo/quadratic-residue/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "05-number-theory/03-congruence/04-quadratic-residue.hpp"
~~~~

### 高次剩余（素数模开 k 次根） {#high-residue}

<div class="tools" data-key="high-residue"><a href="../algo/high-residue/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "05-number-theory/03-congruence/05-high-residue.hpp"
~~~~

### 类欧几里得（floor sum） {#euclidean-like}

<div class="tools" data-key="euclidean-like"><a href="../algo/euclidean-like/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "05-number-theory/03-congruence/06-euclidean-like.hpp"
~~~~

### 有理数连分数与渐近分数 {#continued-fraction}

<div class="tools" data-key="continued-fraction"><a href="../algo/continued-fraction/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "05-number-theory/03-congruence/07-continued-fraction.hpp"
~~~~

### Stern–Brocot 树路径 {#stern-brocot}

<div class="tools" data-key="stern-brocot"><a href="../algo/stern-brocot/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "05-number-theory/03-congruence/08-stern-brocot.hpp"
~~~~

### Pell 方程 {#pell}

<div class="tools" data-key="pell"><a href="../algo/pell/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "05-number-theory/03-congruence/09-pell.hpp"
~~~~

### 有限域的二次扩张 {#quadratic-field}

<div class="tools" data-key="quadratic-field"><a href="../algo/quadratic-field/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "05-number-theory/03-congruence/10-quadratic-field.hpp"
~~~~

## 组合数学

### 组合数（模素数） {#combination}

<div class="tools" data-key="combination"><a href="../algo/combination/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "05-number-theory/04-combinatorics/01-combination.hpp"
~~~~

### 康托展开 / 逆康托 {#cantor}

<div class="tools" data-key="cantor"><a href="../algo/cantor/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "05-number-theory/04-combinatorics/02-cantor.hpp"
~~~~

### Burnside 引理 {#burnside}

<div class="tools" data-key="burnside"><a href="../algo/burnside/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "05-number-theory/04-combinatorics/03-burnside.hpp"
~~~~

### 容斥原理（整除计数） {#inclusion-exclusion}

<div class="tools" data-key="inclusion-exclusion"><a href="../algo/inclusion-exclusion/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "05-number-theory/04-combinatorics/04-inclusion-exclusion.hpp"
~~~~

### 卡特兰数 {#catalan}

<div class="tools" data-key="catalan"><a href="../algo/catalan/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "05-number-theory/04-combinatorics/05-catalan.hpp"
~~~~

### 斯特林数 {#stirling}

<div class="tools" data-key="stirling"><a href="../algo/stirling/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "05-number-theory/04-combinatorics/06-stirling.hpp"
~~~~

### 错排数 {#derangement}

<div class="tools" data-key="derangement"><a href="../algo/derangement/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "05-number-theory/04-combinatorics/07-derangement.hpp"
~~~~

### 贝尔数 {#bell}

<div class="tools" data-key="bell"><a href="../algo/bell/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "05-number-theory/04-combinatorics/08-bell.hpp"
~~~~

### 整数分拆数 {#partition}

<div class="tools" data-key="partition"><a href="../algo/partition/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "05-number-theory/04-combinatorics/09-partition.hpp"
~~~~

### 范德蒙德卷积 {#vandermonde}

<div class="tools" data-key="vandermonde"><a href="../algo/vandermonde/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "05-number-theory/04-combinatorics/10-vandermonde.hpp"
~~~~

### Pólya 计数（旋转项链） {#polya}

<div class="tools" data-key="polya"><a href="../algo/polya/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "05-number-theory/04-combinatorics/11-polya.hpp"
~~~~

### 图论计数（带标号连通图） {#graph-enumeration}

<div class="tools" data-key="graph-enumeration"><a href="../algo/graph-enumeration/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "05-number-theory/04-combinatorics/12-graph-enumeration.hpp"
~~~~

### 伯努利数 {#bernoulli}

<div class="tools" data-key="bernoulli"><a href="../algo/bernoulli/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "05-number-theory/04-combinatorics/13-bernoulli.hpp"
~~~~

### Entringer 数 {#entringer}

<div class="tools" data-key="entringer"><a href="../algo/entringer/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "05-number-theory/04-combinatorics/14-entringer.hpp"
~~~~

### Eulerian 数（按下降数） {#eulerian-number}

<div class="tools" data-key="eulerian-number"><a href="../algo/eulerian-number/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "05-number-theory/04-combinatorics/15-eulerian-number.hpp"
~~~~

## 筛法与反演

### 莫比乌斯反演 {#mobius}

<div class="tools" data-key="mobius"><a href="../algo/mobius/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "05-number-theory/05-sieves/01-mobius.hpp"
~~~~

### 杜教筛（phi 与 mu 前缀和） {#du-sieve}

<div class="tools" data-key="du-sieve"><a href="../algo/du-sieve/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "05-number-theory/05-sieves/02-du-sieve.hpp"
~~~~

### Min_25 筛（积性函数前缀和） {#min25-sieve}

<div class="tools" data-key="min25-sieve"><a href="../algo/min25-sieve/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "05-number-theory/05-sieves/03-min25-sieve.hpp"
~~~~

### 洲阁筛（积性函数前缀和） {#zhouge-sieve}

<div class="tools" data-key="zhouge-sieve"><a href="../algo/zhouge-sieve/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "05-number-theory/05-sieves/04-zhouge-sieve.hpp"
~~~~

### 狄利克雷卷积 {#dirichlet-convolution}

<div class="tools" data-key="dirichlet-convolution"><a href="../algo/dirichlet-convolution/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "05-number-theory/05-sieves/05-dirichlet-convolution.hpp"
~~~~

### Powerful Number 筛 {#powerful-number-sieve}

<div class="tools" data-key="powerful-number-sieve"><a href="../algo/powerful-number-sieve/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "05-number-theory/05-sieves/06-powerful-number-sieve.hpp"
~~~~

## 线性代数

### 矩阵快速幂 {#matrix-pow}

<div class="tools" data-key="matrix-pow"><a href="../algo/matrix-pow/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "05-number-theory/06-linear-algebra/01-matrix-pow.hpp"
~~~~

### 线性基（异或） {#linear-basis}

<div class="tools" data-key="linear-basis"><a href="../algo/linear-basis/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "05-number-theory/06-linear-algebra/02-linear-basis.hpp"
~~~~

### 高斯消元（实数） {#gauss}

<div class="tools" data-key="gauss"><a href="../algo/gauss/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "05-number-theory/06-linear-algebra/03-gauss.hpp"
~~~~

### 异或高斯消元 {#xor-gauss}

<div class="tools" data-key="xor-gauss"><a href="../algo/xor-gauss/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "05-number-theory/06-linear-algebra/08-xor-gauss.hpp"
~~~~

### 单纯形法（两阶段） {#simplex}

<div class="tools" data-key="simplex"><a href="../algo/simplex/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "05-number-theory/06-linear-algebra/04-simplex.hpp"
~~~~

### 行列式（模素数） {#determinant}

<div class="tools" data-key="determinant"><a href="../algo/determinant/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "05-number-theory/06-linear-algebra/05-determinant.hpp"
~~~~

### 特征多项式（Hessenberg 消元） {#characteristic-poly}

<div class="tools" data-key="characteristic-poly"><a href="../algo/characteristic-poly/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "05-number-theory/06-linear-algebra/06-characteristic-poly.hpp"
~~~~

## 数值计算

### 自适应 Simpson 积分 {#numerical-integration}

<div class="tools" data-key="numerical-integration"><a href="../algo/numerical-integration/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "05-number-theory/07-numerical/01-numerical-integration.hpp"
~~~~
