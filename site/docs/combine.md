# 组合复制

按名称或缩写搜索，按 <kbd>Enter</kbd> 切换首项。复制的模板可直接放在 <code>solve()</code> 前，同一依赖只保留一份。

<div id="kit">
  <div id="kit-picked"></div>
  <p id="kit-note" aria-live="polite">正在读取模板…</p>
  <div class="kit-actions">
    <button id="kit-part" disabled>复制模板</button>
    <button id="kit-full" disabled>复制完整程序</button>
    <button id="kit-clear" disabled>清空</button>
  </div>
  <details hidden><summary>预览合并代码</summary><pre><code id="kit-preview"></code></pre></details>
  <input id="kit-query" type="search" autocomplete="off" placeholder="搜索模板，如 DSU、树剖、01 BFS" aria-label="选择模板">
  <div id="kit-items"></div>
</div>

## 常用组合

- [树剖与区间和](algo/tree-path-sum.md) 已带 HLD 和线段树，树上点编号从 1 开始。
- [路径交](algo/path-intersection.md) 自带 LCA。[2-SAT](algo/two-sat.md) 自带强连通分量。
- [平面最远点对](algo/diameter.md) 自带 Point、凸包和旋转卡壳。
- [线段树分治](algo/time-connectivity.md) 自带可撤销并查集。
