# 组合复制

要把多份模板贴到 <code>solve()</code> 前时，按顺序选中它们，再点代码块右上角复制。比如同时选中 2-SAT 和强连通分量时，只保留 2-SAT 自带的强连通分量。

<div id="kit">
  <div id="kit-picked"></div>
  <p id="kit-note" aria-live="polite">正在读取模板…</p>
  <div class="kit-actions">
    <button id="kit-clear" disabled>清空</button>
  </div>
  <span id="kit-full" class="old-anchor"></span>
  <div class="language-cpp highlight" id="kit-part" hidden><pre><code id="kit-preview"></code></pre></div>
  <input id="kit-query" type="search" autocomplete="off" placeholder="搜索模板，如 DSU、树剖、01 BFS" aria-label="选择模板">
  <div id="kit-items"></div>
</div>

## 常用组合

- [树剖与区间和](algo/tree-path-sum.md) 已带 HLD 和线段树，树上点编号从 1 开始。
- [路径交](algo/path-intersection.md) 自带 LCA。[2-SAT](algo/two-sat.md) 自带强连通分量。
- [平面最远点对](algo/diameter.md) 自带 Point、凸包和旋转卡壳。
- [线段树分治](algo/time-connectivity.md) 自带可撤销并查集。
