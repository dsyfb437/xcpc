let codeObserver;
/* Keep Material's HTML, palette and navigation. Search by title, alias and source code. */
(() => {
  const base=new URL('../',document.currentScript.src);
  const url=path=>new URL(path,base).href;
  const one=s=>document.querySelector(s);
  const storage=k=>'wiki.'+k+'.'+base.pathname;
  function read(k){try{return JSON.parse(localStorage.getItem(storage(k))||'[]')}catch{return []}}
  function save(k,v){try{localStorage.setItem(storage(k),JSON.stringify(v));return true}catch{return false}}
  const norm=s=>s.toLowerCase().replace(/[\s_\-–（）()\/]/g,'');
  const list=catalog.map(([title,file,chapter,slug,aliases])=>({
    title,file,chapter,slug,key:norm(slug),name:norm(title),
    aliases:aliases.split(' ').map(norm),full:norm(chapter+' '+aliases)
  }));
  const files=new Map(list.map(d=>[d.file,d]));
  let stars=new Set(read('favorites'));
  function remember(file){save('recent',[file,...read('recent').filter(x=>x!==file)].slice(0,30))}
  function bookmarkTarget(bar){return 'algo/'+bar.dataset.key+'/'}
  function refresh(){
    stars=new Set(read('favorites'));
    for(const b of document.querySelectorAll('.bookmark')){
      const saved=stars.has(bookmarkTarget(b.closest('.tools')));
      b.textContent=saved?'已收藏':'收藏';b.setAttribute('aria-pressed',saved);
    }
    for(const key of ['recent','favorites']){
      const box=document.getElementById(key);if(!box)continue;
      const items=key==='recent'?read(key):[...stars].reverse();
      const ul=document.createElement('ul');
      for(const path of items){
        const it=files.get(path);if(!it)continue;
        const li=document.createElement('li'),a=document.createElement('a');
        a.href=url(path);a.textContent=it.title;li.append(a,'　'+it.chapter);ul.append(li);
      }
      if(ul.childElementCount)box.replaceChildren(ul);
      else box.textContent=key==='recent'?'最近打开的算法会显示在这里。':'在模板上方点击「收藏」，即可在这里查看。';
    }
  }
  window.addEventListener('pageshow',refresh);window.addEventListener('focus',refresh);
  const flash=new WeakMap();
  function notice(b,msg){
    const orig=b.dataset.label||b.textContent;b.dataset.label=orig;
    b.textContent=msg;clearTimeout(flash.get(b));
    flash.set(b,setTimeout(()=>{b.textContent=orig},1400));
  }
  const fallback=one('#copy-fallback');
  async function copy(s,b){
    try{await navigator.clipboard.writeText(s)}
    catch{
      const field=fallback.querySelector('textarea');
      field.value=s;fallback.showModal();field.focus();field.select();
      fallback.querySelector('button').onclick=()=>fallback.close();
      try{if(!document.execCommand('copy'))return}catch{return}
      fallback.close();
    }
    notice(b,'已复制');
  }

  function completeCode(part,fast){
    if(!part)return cppFrame;
    const frame=fast?cppFrame.replace('cin >> T;', 'in.read(T);'):cppFrame;
    const io=fast?'\nFastInput in;\nFastOutput out;\n':'';
    return frame.replace('void solve() {}',()=>part+io+'\nvoid solve() {}');
  }
  function resetNotice(b){
    clearTimeout(flash.get(b));
    if(b.dataset.label)b.textContent=b.dataset.label;
  }

  let sources;
  function loadSources(){
    if(!sources) sources=fetch(url(sourceURL)).then(async res=>{
      if(!res.ok)throw new Error('Cannot load source index');
      const {code,notes}=await res.json();
      if(!list.every(item=>typeof code[item.slug]==='string'))
        throw new Error('Incomplete source index');
      for(const item of list)item.full+=' '+norm(code[item.slug]+' '+(notes[item.slug]||''));
      return code;
    }).catch(e=>{sources=null;throw e});
    return sources;
  }

  async function openKit(panel){
    try {
      const {mountKit}=await import(url(kitURL));
      if(panel.isConnected)mountKit(panel,{list,url,read,save,includedBy,copy,completeCode,norm,resetNotice,loadSources});
    } catch {
      const retry=document.createElement('a');
      retry.href=location.href;
      retry.textContent='刷新页面重试';
      retry.onclick=e=>{e.preventDefault();location.reload()};
      panel.querySelector('#kit-note').replaceChildren('组合工具加载失败。',retry);
    }
  }
  function mountPage(){
    const article = one('article');
    if(!article || article.dataset.handbook) return;
    article.dataset.handbook = 'true';
    const path = location.pathname.replace(/index\.html$/, '');
    const here = list.find(item => base.pathname + item.file === path);
    if(here) remember(here.file);
    const panel=article.querySelector('#kit');
    if(panel)openKit(panel);
    refresh();
    if(one('#copy-frame'))one('#copy-frame').onclick=e=>copy(cppFrame,e.currentTarget);
    for(const bar of document.querySelectorAll('.tools')){
      const code=bar.nextElementSibling.querySelector('pre code');
      if(!code)continue;
      const part=()=>code.textContent.trimEnd()+'\n';
      const file=bookmarkTarget(bar);
      const button=bar.querySelector('.copy-code');
      button.onclick=()=>{copy(part(),button);if(file)remember(file)};
      const whole=bar.querySelector('.copy-full');
      if(whole)whole.onclick=()=>{
        copy(completeCode(part(),bar.dataset.key==='fast-io'),whole);
        if(file)remember(file);
      };
      if(whole){
        const add=document.createElement('a');
        add.className='add-part';
        add.href=url('combine/#'+bar.dataset.key);
        add.textContent='组合复制';
        whole.after(add);
      }
      const sourceLink=document.createElement('button');
      sourceLink.type='button';sourceLink.className='copy-source';
      sourceLink.textContent='复制来源链接';
      sourceLink.onclick=()=>copy(url(file),sourceLink);
      bar.querySelector('.bookmark').before(sourceLink);
      bar.querySelector('.bookmark').onclick=e=>{
        if(!file)return;
        if(stars.has(file))stars.delete(file);else stars.add(file);
        if(save('favorites',[...stars]))refresh();else notice(e.currentTarget,'无法保存收藏');
      };
      // The built-in code block icon copies the same text as the visible link.
      bar.nextElementSibling.addEventListener('click',e=>{
        if(!e.target.closest('button[data-md-type="copy"]'))return;
        e.preventDefault();e.stopImmediatePropagation();button.click();
      },true);
    }
    paintCode();
  }
  const init=()=>{
    one('.md-header__inner').append(one('#template-search').content.cloneNode(true));
    const flag=one('#__search'),input=one('.md-search__input'),matches=one('.md-search-result__list');
    const meta=one('.md-search-result__meta');
    const stats=meta;
    const hot=['dsu','fenwick','segment-tree','affine','tree-path-sum','modint','combination','lca','dijkstra','ntt','int128','template'];
    let active=0;
    function select(pos){
      matches.children[active]?.firstElementChild.classList.remove('selected');
      active=Math.min(matches.children.length-1,Math.max(0,pos));
      const el=matches.children[active]?.firstElementChild;
      if(el){el.classList.add('selected');if(pos>0)el.scrollIntoView({block:'nearest'});else one('.md-search__scrollwrap').scrollTop=0}
    }
    let sourceState = 'idle';
    async function searchSource(){
      if (sourceState !== 'idle') return;
      sourceState = 'loading';
      try {
        await loadSources();
        sourceState = 'ready';
        if (flag.checked && input.value.trim()) {
          const selected=matches.children[active]?.firstElementChild?.href;
          draw();
          const index=Array.from(matches.children).findIndex(el=>el.firstElementChild.href===selected);
          if(index>0)select(index);
        }
      } catch {
        sourceState = 'failed';
        if (flag.checked && input.value.trim()) draw();
      }
    }
    function draw(){
      const words=input.value.trim().split(/\s+/).map(norm).filter(Boolean);
      if(words.length)searchSource();
      const hits=[];
      for(const item of list){
        const idx=hot.indexOf(item.slug);
        if(!words.length&&idx<0&&!stars.has(item.file))continue;
        let score=0;
        for(const term of words){
          if(item.name===term||item.key===term)score+=115;
          else if(item.aliases.includes(term))score+=85;
          else if(item.name.startsWith(term))score+=65;
          else if(item.name.includes(term)||item.key.includes(term))score+=50;
          else if(item.full.includes(term))score+=10;
          else{score=-1;break}
        }
        if(score<0)continue;
        if(stars.has(item.file))score+=12;
        if(idx>=0)score+=(hot.length-idx)/2;
        hits.push({item,score});
      }
      hits.sort((a,b)=>b.score-a.score);
      if (!words.length) stats.textContent = '收藏与常用模板';
      else if (hits.length) stats.textContent = '找到 ' + hits.length + ' 个结果';
      else stats.textContent = sourceState === 'loading' ? '正在搜索源码…' : '没有匹配的模板';
      if (words.length && sourceState === 'failed')
        stats.textContent += ' · 源码索引暂不可用，重新打开搜索可重试';
      const frag=document.createDocumentFragment();
      for(const {item} of hits){
        const li=document.createElement('li'),a=document.createElement('a'),sub=document.createElement('small');
        li.className='md-search-result__item';a.className='md-search-result__link';
        a.href=url(item.file);a.textContent=(stars.has(item.file)?'★ ':'')+item.title;
        sub.textContent=item.chapter;a.append(sub);li.append(a);frag.append(li);
      }
      matches.replaceChildren(frag);select(0);
    }
    function close(){flag.checked=false;input.blur();input.value='';document.body.classList.remove('search-open')}
    function open(){
      if (sourceState === 'failed') sourceState = 'idle';
      if(!flag.checked)flag.checked=true;
      document.body.classList.add('search-open');draw();
      if(document.activeElement!==input)input.focus({preventScroll:true});
    }
    input.addEventListener('focus',open);input.oninput=draw;
    input.closest('form').onsubmit=e=>e.preventDefault();
    input.closest('form').onreset=()=>{input.value='';draw();input.focus()};
    // Material clicks the toggle 125 ms after navigation. document$ already
    // closed the old search, so don't dismiss one just opened on the new page.
    flag.addEventListener('click',e=>{
      if(!e.isTrusted&&!flag.checked)e.preventDefault();
    });
    flag.addEventListener('change',()=>flag.checked?open():close());
    window.addEventListener('pagehide',close);
    window.document$.subscribe(() => {
      if(flag.checked)close();
      mountPage();
    });
    document.addEventListener('keydown',e=>{
      const shortcut=(e.ctrlKey||e.metaKey)&&e.key.toLowerCase()==='k';
      if(e.isComposing||fallback.open||(e.target.id==='kit-query'&&!shortcut))return;
      if(e.key==='Escape'&&flag.checked){
        e.stopImmediatePropagation();e.preventDefault();close();
      }else if(!flag.checked&&(e.key==='/'||shortcut)){
        e.stopImmediatePropagation();e.preventDefault();open();
      }else if(flag.checked&&matches.children.length&&e.target===input){
        if(e.key==='Enter'){e.preventDefault();matches.children[active].firstElementChild.click()}
        if(e.key==='ArrowUp'||e.key==='ArrowDown'){e.preventDefault();select(active+(e.key==='ArrowUp'?-1:1))}
      }
    },true);
  };
  if(document.readyState==='loading')document.addEventListener('DOMContentLoaded',init);else init();
})();

// The entire plain text stays searchable and copyable before highlighting.
function paintCode() {
  codeObserver?.disconnect();
  const blocks = document.querySelectorAll("code[data-ink]");
  if (!blocks.length || !("IntersectionObserver" in window)) return;
  const observer = codeObserver = new IntersectionObserver(entries => {
    for (const {target: code, isIntersecting} of entries) {
      if (!isIntersecting) continue;
      observer.unobserve(code);
      const text = code.textContent;
      const content = document.createDocumentFragment();
      let offset = 0;
      for (const run of code.dataset.ink.split(" ")) {
        if (!run) continue;
        const [skip, size, cls] = run.split(",");
        const start = offset + Number(skip);
        if (start > offset) content.append(text.slice(offset, start));
        const span = document.createElement("span");
        span.className = cls;
        offset = start + Number(size);
        span.textContent = text.slice(start, offset);
        content.append(span);
      }
      content.append(text.slice(offset));
      code.replaceChildren(content);
      delete code.dataset.ink;
    }
  }, {rootMargin: "500px 0px"});
  for (const code of blocks) observer.observe(code);
}
