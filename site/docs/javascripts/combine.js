// Loaded only on the combination page. One shared source index serves search and copy.
export function mountKit(panel, {list, url, read, save, includedBy, copy, completeCode, norm, resetNotice, loadSources}) {
  const byKey = new Map(list.filter(x => x.slug !== 'template').map(x => [x.slug, x]));
  const active = new Set(read('parts').filter(key => byKey.has(key)));
  const add = location.hash.slice(1);
  if (byKey.has(add)) {
    active.add(add);
    history.replaceState(history.state, '', location.href.split('#')[0]);
  }

  const get = id => panel.querySelector('#kit-' + id);
  const search = get('query'), chosen = get('picked'), items = get('items');
  const clear = get('clear'), part = get('part'), full = get('full');
  const summary = get('note'), preview = get('preview');
  let sources, code = '';

  function button(label, handler, description) {
    const b = document.createElement('button');
    b.type = 'button';
    b.textContent = label;
    if (description) b.setAttribute('aria-label', description);
    b.onclick = handler;
    return b;
  }

  function toggle(key) {
    const focus = items.contains(document.activeElement);
    if (active.has(key)) active.delete(key);
    else active.add(key);
    update();
    if (focus) items.querySelector('[data-id="' + key + '"]')?.focus({preventScroll: true});
  }

  function drawChoices() {
    const terms = search.value.trim().split(/\s+/).map(norm).filter(Boolean);
    const hits = [];
    for (const item of byKey.values()) {
      let score = 0;
      for (const term of terms) {
        if (item.name === term || item.key === term) score += 100;
        else if (item.aliases.includes(term)) score += 80;
        else if (item.name.startsWith(term) || item.key.startsWith(term)) score += 60;
        else if (item.name.includes(term) || item.key.includes(term)) score += 40;
        else if (norm(item.chapter).includes(term) || item.aliases.some(a => a.includes(term))) score += 15;
        else { score = -1; break; }
      }
      if (score >= 0) hits.push({item, score});
    }
    if (terms.length) hits.sort((a,b) => b.score - a.score);
    const frag = document.createDocumentFragment();
    for (const {item} of hits) {
      const selected = active.has(item.slug);
      const b = button((selected ? '✓  ' : '＋ ') + item.title, () => toggle(item.slug));
      b.dataset.id = item.slug;
      b.setAttribute('aria-pressed', String(selected));
      const sub = document.createElement('small');
      sub.textContent = item.chapter;
      b.append(sub);
      frag.append(b);
    }
    if (!hits.length) frag.append('没有匹配的模板');
    items.replaceChildren(frag);
  }

  function update() {
    resetNotice(part);
    resetNotice(full);
    const keys = [...active], actual = [], notes = [];
    const saved = save('parts', keys);
    chosen.replaceChildren();
    for (const key of keys) {
      const item = byKey.get(key);
      const parent = includedBy[key]?.find(k => active.has(k));
      if (parent) notes.push(byKey.get(parent).title + ' 已包含 ' + item.title);
      else actual.push(key);
      const chip = document.createElement('span');
      const a = document.createElement('a');
      a.href = url(item.file);
      a.textContent = item.title;
      chip.append(a, button('×', () => toggle(key), '移除' + item.title));
      chosen.append(chip);
    }
    clear.disabled = !keys.length;
    drawChoices();
    if (!sources) return;

    code = actual.map(k => sources[k]).join('\n');
    preview.textContent = code;
    preview.closest('details').hidden = !code;
    part.disabled = full.disabled = !code;
    if (active.has('fast-io')) notes.push('完整程序已声明 in 与 out，多测用 in.read(T)');
    if (!saved) notes.push('浏览器未允许保存选择，离开页面会清空');
    const count = code ? '合并后 ' + actual.length + ' 份，共 ' + code.trimEnd().split('\n').length + ' 行'
                       : '在下方选择模板，按选择顺序拼接';
    summary.textContent = [count, ...notes].join('。') + '。';
  }

  clear.onclick = () => { active.clear(); search.value = ''; update(); search.focus(); };
  part.onclick = () => copy(code, part);
  full.onclick = () => copy(completeCode(code, active.has('fast-io')), full);
  search.oninput = () => { drawChoices(); items.scrollTop = 0; };
  search.onkeydown = e => {
    if (e.isComposing) return;
    if (e.key === 'Enter' && items.firstElementChild) {
      e.preventDefault();
      const key = items.firstElementChild.dataset.id;
      search.value = '';
      toggle(key);
      search.focus();
    }
    if (e.key === 'Escape') { search.value = ''; drawChoices(); search.blur(); }
  };

  async function load() {
    summary.textContent = '正在读取模板…';
    try {
      sources = await loadSources();
    } catch {
      summary.replaceChildren('暂时无法加载模板。', button('重试', load));
      return;
    }
    if (panel.isConnected) update();
  }
  update();
  load();
}
