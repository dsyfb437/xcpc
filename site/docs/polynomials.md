# 多项式

## 快速变换

### NTT 多项式卷积 {#ntt}

<div class="tools" data-key="ntt"><a href="../algo/ntt/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "07-polynomials/01-transform/01-ntt.hpp"
~~~~

### FFT 整数卷积 {#fft}

<div class="tools" data-key="fft"><a href="../algo/fft/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "07-polynomials/01-transform/02-fft.hpp"
~~~~

### 快速沃尔什变换（AND / OR / XOR） {#fwt}

<div class="tools" data-key="fwt"><a href="../algo/fwt/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "07-polynomials/01-transform/03-fwt.hpp"
~~~~

### Chirp Z 变换（等比数列多点求值） {#czt}

<div class="tools" data-key="czt"><a href="../algo/czt/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "07-polynomials/01-transform/04-czt.hpp"
~~~~

## 形式幂级数

### 形式幂级数求逆 {#poly-inverse}

<div class="tools" data-key="poly-inverse"><a href="../algo/poly-inverse/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "07-polynomials/02-fps/01-poly-inverse.hpp"
~~~~

### 形式幂级数 ln / exp {#poly-log-exp}

<div class="tools" data-key="poly-log-exp"><a href="../algo/poly-log-exp/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "07-polynomials/02-fps/02-poly-log-exp.hpp"
~~~~

### 形式幂级数开平方 {#poly-sqrt}

<div class="tools" data-key="poly-sqrt"><a href="../algo/poly-sqrt/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "07-polynomials/02-fps/03-poly-sqrt.hpp"
~~~~

### 多项式除法 / 取模 {#poly-divmod}

<div class="tools" data-key="poly-divmod"><a href="../algo/poly-divmod/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "07-polynomials/02-fps/04-poly-divmod.hpp"
~~~~

### 形式幂级数牛顿迭代 {#newton}

<div class="tools" data-key="newton"><a href="../algo/newton/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "07-polynomials/02-fps/05-newton.hpp"
~~~~

### 多项式平移 {#shift}

<div class="tools" data-key="shift"><a href="../algo/shift/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "07-polynomials/02-fps/06-shift.hpp"
~~~~

### 形式幂级数复合 / 复合逆 {#comp-rev}

<div class="tools" data-key="comp-rev"><a href="../algo/comp-rev/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "07-polynomials/02-fps/07-comp-rev.hpp"
~~~~

### 形式幂级数初等函数 {#elementary-functions}

<div class="tools" data-key="elementary-functions"><a href="../algo/elementary-functions/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "07-polynomials/02-fps/08-elementary-functions.hpp"
~~~~

## 其他专题

### 多项式多点求值 {#multipoint-eval}

<div class="tools" data-key="multipoint-eval"><a href="../algo/multipoint-eval/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "07-polynomials/03-others/01-multipoint-eval.hpp"
~~~~

### Berlekamp–Massey（最短线性递推） {#berlekamp-massey}

<div class="tools" data-key="berlekamp-massey"><a href="../algo/berlekamp-massey/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "07-polynomials/03-others/02-berlekamp-massey.hpp"
~~~~

### 拉格朗日插值 {#lagrange}

<div class="tools" data-key="lagrange"><a href="../algo/lagrange/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "07-polynomials/03-others/03-lagrange.hpp"
~~~~

### 线性递推第 n 项（Kitamasa） {#linear-recurrence}

<div class="tools" data-key="linear-recurrence"><a href="../algo/linear-recurrence/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "07-polynomials/03-others/04-linear-recurrence.hpp"
~~~~

### 符号化方法（SEQ 与 MSET） {#symbolic-method}

<div class="tools" data-key="symbolic-method"><a href="../algo/symbolic-method/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "07-polynomials/03-others/05-symbolic-method.hpp"
~~~~

### Lagrange 反演（复合逆的单项系数） {#lagrange-inversion}

<div class="tools" data-key="lagrange-inversion"><a href="../algo/lagrange-inversion/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "07-polynomials/03-others/06-lagrange-inversion.hpp"
~~~~

### OGF 与 EGF（阶乘缩放、二项卷积） {#ogf-egf}

<div class="tools" data-key="ogf-egf"><a href="../algo/ogf-egf/">用法与说明</a><button class="bookmark" aria-pressed="false">收藏</button></div>

~~~~cpp
--8<-- "07-polynomials/03-others/07-ogf-egf.hpp"
~~~~
