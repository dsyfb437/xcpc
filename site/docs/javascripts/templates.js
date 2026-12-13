let codeObserver;
/* Keep Material's HTML, palette and navigation. Search by title, alias and source code. */
(() => {
  const bundle=document.currentScript.src;
  const base=new URL('../',bundle);
  const url=path=>new URL(path,base).href;
  const one=s=>document.querySelector(s);
  const storage=k=>'wiki.'+k+'.'+base.pathname;
  function read(k){
    try{
      const data=JSON.parse(localStorage.getItem(storage(k)));
      return Array.isArray(data)?data:[];
    }catch{return []}
  }
  function save(k,v){try{localStorage.setItem(storage(k),JSON.stringify(v));return true}catch{return false}}
  const norm=s=>s.toLowerCase().replace(/[\s_\-–（）()\/]/g,'');
  const list=catalog.map(([title,file,chapter,slug,aliases])=>({
    title,file,chapter,slug,key:norm(slug),name:norm(title),
    aliases:aliases.split(' ').map(norm),full:norm(chapter+' '+aliases)
  }));
  const files=new Map(list.map(d=>[d.file,d]));
  const hot=Object.keys(quickCode).map(key=>files.get('algo/'+key+'/'));
  const warmed=new Set();
  function prefetch(path){
    const conn=navigator.connection;
    if(!path||navigator.onLine===false||conn?.saveData||/2g/.test(conn?.effectiveType))return;
    if(document.hidden||warmed.has(path)||url(path)===location.href)return;
    const link=document.createElement('link');
    link.rel='prefetch';link.href=url(path);
    link.onload=()=>link.remove();
    link.onerror=()=>{link.remove();warmed.delete(path)};
    // Material replaces the head on each instant navigation. Keep pending
    // requests outside it so switching chapters doesn't cancel them.
    warmed.add(path);document.body.append(link);
  }
  const shortNames={
    'segment-tree':'线段树',affine:'区间乘加赋值','tree-path-sum':'树剖 + 线段树',
    lca:'LCA',dijkstra:'Dijkstra',modint:'ModInt',combination:'组合数',
    ntt:'NTT',int128:'__int128','fast-io':'快读快写'
  };
  let stars=new Set(read('favorites'));
  function remember(file){save('recent',[file,...read('recent').filter(x=>x!==file)].slice(0,30))}
  function bookmarkTarget(bar){return 'algo/'+bar.dataset.key+'/'}
  function saved(){return [...stars].reverse().map(path=>files.get(path)).filter(Boolean)}
  function recent(){return read('recent').map(path=>files.get(path)).filter(Boolean)}
  const frameItem=files.get('algo/template/');
  function shortcuts(){
    return [...new Set([frameItem,...saved(),...hot])].slice(0,hot.length+1);
  }
  function displayName(item){
    return shortNames[item.slug]||item.title.split('（')[0]||item.title;
  }
  function refreshQuick(box){
    const tabs=box.querySelector('#quick-tabs');
    const items=shortcuts();
    const keys=items.map(item=>(stars.has(item.file)?'*':'')+item.slug).join(' ');
    if(tabs.dataset.keys===keys)return;
    tabs.dataset.keys=keys;
    tabs.replaceChildren();
    const labels=items.map(displayName);
    for(const item of items){
      const b=document.createElement('button');
      b.type='button';b.title=item.title;
      const label=displayName(item);
      b.textContent=(stars.has(item.file)?'★ ':'')+
        (labels.indexOf(label)===labels.lastIndexOf(label)?label:item.title);
      b.dataset.key=item.slug;
      b.setAttribute('aria-pressed',String(box.dataset.key===item.slug));
      b.onclick=()=>showQuick(box,item);
      tabs.append(b);
    }
    if(!items.some(item=>item.slug===box.dataset.key))showQuick(box,frameItem);
  }
  function refresh(){
    stars=new Set(read('favorites'));
    for(const b of document.querySelectorAll('.bookmark')){
      const saved=stars.has(bookmarkTarget(b.closest('.tools')));
      b.textContent=saved?'已收藏':'收藏';b.setAttribute('aria-pressed',saved);
    }
    const quick=one('#quick');
    if(quick)refreshQuick(quick);
    for(const key of ['recent','favorites']){
      const box=document.getElementById(key);if(!box)continue;
      const items=key==='recent'?recent():saved();
      const ul=document.createElement('ul');
      for(const item of items){
        const li=document.createElement('li'),a=document.createElement('a');
        a.href=url(item.file);a.textContent=item.title;li.append(a,'　'+item.chapter);ul.append(li);
      }
      if(ul.childElementCount)box.replaceChildren(ul);
      else box.textContent=key==='recent'?'最近打开或复制的算法会显示在这里。':'在模板上方点击「收藏」，即可在这里查看。';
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
  let copyId=0;
  async function copy(s,b,item){
    const id=++copyId;
    try{await navigator.clipboard.writeText(s)}
    catch{
      if(id!==copyId)return;
      const field=fallback.querySelector('textarea');
      field.value=s;fallback.showModal();field.focus();field.select();
      fallback.querySelector('button').onclick=()=>fallback.close();
      try{if(!document.execCommand('copy'))return}catch{return}
      fallback.close();
    }
    if(id!==copyId)return;
    if(item){
      remember(item.file);
      window.alert$.next('已复制 · '+item.title);
    }else if(b.classList.contains('copy-code'))window.alert$.next('已复制合并代码');
    else notice(b,'已复制');
  }


  let sources,allCode;
  function loadSources(){
    if(!sources) sources=fetch(url(sourceURL),{cache:'force-cache'}).then(async res=>{
      if(!res.ok)throw new Error('Cannot load source index');
      const {code,notes}=await res.json();
      if(!list.every(item=>typeof code[item.slug]==='string'))
        throw new Error('Incomplete source index');
      for(const item of list)item.full+=' '+norm(code[item.slug]+' '+(notes[item.slug]||''));
      allCode=code;
      return code;
    }).catch(e=>{sources=null;throw e});
    return sources;
  }

  const parts=new Map(Object.entries(quickCode));
  parts.set('template',cppFrame);
  function readyPart(item){return parts.get(item.slug)||allCode?.[item.slug]}
  function cachePart(key,code){
    parts.set(key,code.textContent.trimEnd()+'\n');
    quickInk[key]=code.dataset.ink;
    return parts.get(key);
  }
  // A single cold favorite can reuse its prefetched page instead of loading
  // the whole search index. Never mix different revisions of the handbook.
  async function fetchPart(item){
    if(!sources){
      try{
        const res=await fetch(url(item.file));
        if(res.ok){
          const doc=new DOMParser().parseFromString(await res.text(),'text/html');
          const bar=doc.querySelector('article .tools');
          const script=doc.querySelector('script[src*="handbook."]');
          if(bar?.dataset.key===item.slug&&script&&new URL(script.getAttribute('src'),res.url).href===bundle)
            return cachePart(item.slug,bar.nextElementSibling.querySelector('pre code'));
        }
      }catch{ /* The shared index is also a fallback for unavailable pages. */ }
    }
    return (await loadSources())[item.slug];
  }
  async function copyItem(item){
    const part=readyPart(item);
    if(part){copy(part,null,item);return}
    // An earlier slow download must never overwrite a more recent copy.
    const id=++copyId;
    try{
      const code=await fetchPart(item);
      if(id===copyId)copy(code,null,item);
    }catch{
      if(id===copyId)window.alert$.next('未能载入代码，请重试');
    }
  }

  // Use the Material toolbar and a single clipboard target per block.
  function bindCopy(code,current){
    const pre=code.closest('pre');
    let icon=pre.querySelector('[data-md-type="copy"]');
    if(!icon){
      pre.classList.add('no-copy');
      const nav=document.createElement('nav');
      nav.className='md-code__nav';
      icon=document.createElement('button');
      icon.type='button';icon.className='md-code__button';icon.dataset.mdType='copy';
      nav.append(icon);code.before(nav);
    }
    icon.removeAttribute('data-clipboard-target');
    icon.classList.add('copy-code');
    icon.title='复制代码';icon.setAttribute('aria-label',icon.title);
    icon.onclick=()=>copy(code.textContent.trimEnd()+'\n',icon,current());
    return icon;
  }
  async function showQuick(box,item){
    const title=box.querySelector('#quick-title'),hint=box.querySelector('#quick-hint');
    const code=box.querySelector('code'),icon=box.querySelector('.copy-code');
    const key=item.slug;
    box.dataset.key=key;
    for(const b of box.querySelectorAll('#quick-tabs button'))
      b.setAttribute('aria-pressed',String(b.dataset.key===key));
    title.href=url(item.file);title.textContent=item.title;
    let part=readyPart(item);
    if(!part){
      icon.disabled=true;code.textContent='';hint.textContent='正在读取…';
      try{part=await fetchPart(item)}
      catch{
        if(box.dataset.key===key)hint.textContent='加载失败，点标题打开详情';
        return;
      }
    }
    if(!box.isConnected||box.dataset.key!==key)return;
    hint.textContent=item===frameItem?'GNU++20 / GNU++17':'放在 solve() 前';
    code.textContent=part;
    if(quickInk[key])paint(code,quickInk[key]);
    code.scrollTo(0,0);
    icon.disabled=false;
    icon.title='复制'+item.title;icon.setAttribute('aria-label',icon.title);
  }

  async function openKit(panel){
    try {
      const {mountKit}=await import(url(kitURL));
      if(panel.isConnected)mountKit(panel,{list,url,read,save,includedBy,bindCopy,norm,loadSources});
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
    const quick=article.querySelector('#quick');
    if(quick){
      bindCopy(quick.querySelector('pre code'),()=>files.get('algo/'+quick.dataset.key+'/'));
      setTimeout(()=>{
        if(!quick.isConnected||location.pathname!==path)return;
        const choices=new Set([...saved(),...recent(),...hot]);
        for(const item of [...choices].slice(0,2))prefetch(item.file);
      },80);
    }else if(path.startsWith(base.pathname+'topics/')){
      const links=[...article.querySelectorAll('li a')].map(a=>files.get(a.pathname.slice(base.pathname.length))).filter(Boolean);
      const choices=[...new Set([...saved(),...recent(),...hot,...links])].filter(item=>links.includes(item));
      for(const item of choices.slice(0,2))prefetch(item.file);
    }
    refresh();
    for(const bar of document.querySelectorAll('.tools')){
      const code=bar.nextElementSibling.querySelector('pre code');
      if(!code)continue;
      const file=bookmarkTarget(bar);
      // During instant navigation a previously viewed snippet is already local.
      if(!parts.has(bar.dataset.key))cachePart(bar.dataset.key,code);
      bindCopy(code,()=>files.get(file));
      const sourceLink=document.createElement('button');
      sourceLink.type='button';sourceLink.className='copy-source';
      sourceLink.textContent='复制来源链接';
      sourceLink.onclick=()=>copy(url(file),sourceLink);
      bar.querySelector('.bookmark').before(sourceLink);
      bar.querySelector('.bookmark').onclick=e=>{
        if(!file)return;
        if(stars.has(file))stars.delete(file);else stars.add(file);
        if(save('favorites',[...stars]))refresh();
        else{stars=new Set(read('favorites'));notice(e.currentTarget,'无法保存收藏')}
      };
    }
    paintCode();
  }
  const init=()=>{
    one('.md-header__inner').append(one('#template-search').content.cloneNode(true));
    const flag=one('#__search'),input=one('.md-search__input'),matches=one('.md-search-result__list');
    const meta=one('.md-search-result__meta'),scroll=one('.md-search__scrollwrap');
    const stats=document.createElement('span'),help=document.createElement('span');
    help.className='search-keys';help.textContent='↑↓ 选择　Enter 打开　Ctrl + Enter 复制';
    meta.replaceChildren(stats,help);
    const more=document.createElement('button');
    more.type='button';more.className='more-results';more.textContent='显示更多';more.hidden=true;
    matches.after(more);
    const pageSize=32;
    let active=0,results=[],intent,sourceDelay,sourceState='idle';
    function appendBatch(limit=matches.children.length+pageSize){
      const frag=document.createDocumentFragment();
      for(const item of results.slice(matches.children.length,limit)){
        const li=document.createElement('li'),a=document.createElement('a'),sub=document.createElement('small');
        li.className='md-search-result__item';a.className='md-search-result__link';
        a.href=url(item.file);a.textContent=(stars.has(item.file)?'★ ':'')+item.title;
        sub.textContent=item.chapter;a.append(sub);li.append(a);frag.append(li);
      }
      matches.append(frag);more.hidden=matches.children.length===results.length;
    }
    more.onclick=()=>appendBatch();
    scroll.addEventListener('scroll',()=>{
      if(!more.hidden&&scroll.scrollTop+scroll.clientHeight>=scroll.scrollHeight-100)appendBatch();
    });
    function select(pos){
      clearTimeout(intent);
      matches.children[active]?.firstElementChild.classList.remove('selected');
      active=Math.min(results.length-1,Math.max(0,pos));
      if(active>=matches.children.length)appendBatch();
      const el=matches.children[active]?.firstElementChild;
      if(!el)return;
      el.classList.add('selected');
      if(active>0)el.scrollIntoView({block:'nearest'});else scroll.scrollTop=0;
      if(input.value.trim().length>1||active>0)
        intent=setTimeout(()=>prefetch(results[active].file),90);
    }
    async function searchSource(){
      if(sourceState!=='idle')return;
      sourceState='loading';
      try{await loadSources();sourceState='ready'}
      catch{sourceState='failed'}
      if(flag.checked&&input.value.trim())draw(true);
    }
    function rank(words){
      if(!words.length)return [...new Set([...saved(),...recent().slice(0,4),...hot,frameItem])];
      const hits=[];
      for(const item of list){
        let score=0;
        for(const term of words){
          if(item.name===term||item.key===term)score+=115;
          else if(item.aliases.includes(term))score+=85;
          else if(item.name.startsWith(term)||item.key.startsWith(term))score+=65;
          else if(item.name.includes(term)||item.key.includes(term))score+=50;
          else if(item.aliases.some(a=>a.startsWith(term)))score+=35;
          else if(item.full.includes(term))score+=10;
          else{score=-1;break}
        }
        if(score<0)continue;
        if(stars.has(item.file))score+=12;
        const idx=hot.indexOf(item);
        if(idx>=0)score+=(hot.length-idx)/2;
        hits.push({item,score});
      }
      return hits.sort((a,b)=>b.score-a.score).map(hit=>hit.item);
    }
    function draw(extra=false){
      clearTimeout(sourceDelay);
      const words=input.value.trim().split(/\s+/).map(norm).filter(Boolean);
      const hits=rank(words);
      if(words.length&&!allCode&&sourceState==='idle')
        sourceDelay=setTimeout(searchSource,hits.length?160:0);
      if(!words.length)stats.textContent='收藏、最近与常用模板';
      else if(hits.length)stats.textContent='找到 '+hits.length+' 个结果';
      else stats.textContent=allCode||sourceState==='failed'?'没有匹配的模板':'正在搜索源码…';
      if(words.length&&sourceState==='failed'&&!allCode)
        stats.textContent+=' · 源码索引暂不可用，重新打开搜索可重试';
      // Don't replace a link under the pointer when only later hits changed.
      const count=matches.children.length;
      if(extra&&count&&count<=hits.length&&results.slice(0,count).every((it,i)=>it===hits[i])){
        results=hits;
        if(count<pageSize)appendBatch(pageSize);
        more.hidden=count>=hits.length||matches.children.length===hits.length;
        return;
      }
      const previous=extra?hits.indexOf(results[active]):-1;
      results=hits;
      matches.replaceChildren();appendBatch(Math.max(pageSize,previous+1));
      select(Math.max(0,previous));
    }
    function close(){
      clearTimeout(intent);clearTimeout(sourceDelay);
      flag.checked=false;input.blur();input.value='';document.body.classList.remove('search-open');
    }
    function open(){
      if(sourceState==='failed')sourceState='idle';
      if(!flag.checked)flag.checked=true;
      if(!document.body.classList.contains('search-open')){
        document.body.classList.add('search-open');draw();
      }
      if(document.activeElement!==input)input.focus({preventScroll:true});
    }
    input.addEventListener('focus',open);input.oninput=()=>draw();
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
      ++copyId;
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
        if(e.key==='Enter'){
          e.preventDefault();e.stopImmediatePropagation();
          if(e.ctrlKey||e.metaKey){
            if(!e.repeat){
              clearTimeout(intent);clearTimeout(sourceDelay);
              copyItem(results[active]);input.select();
            }
          }else matches.children[active].firstElementChild.click();
        }
        if(e.key==='ArrowUp'||e.key==='ArrowDown'){e.preventDefault();select(active+(e.key==='ArrowUp'?-1:1))}
      }
    },true);
  };
  if(document.readyState==='loading')document.addEventListener('DOMContentLoaded',init);else init();
})();

function paint(code, ink) {
  const text = code.textContent;
  const content = document.createDocumentFragment();
  let offset = 0;
  for (const run of ink.split(" ")) {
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
}

// The entire plain text stays searchable and copyable before highlighting.
function paintCode() {
  codeObserver?.disconnect();
  const blocks = document.querySelectorAll("code[data-ink]");
  if (!blocks.length || !("IntersectionObserver" in window)) return;
  const observer = codeObserver = new IntersectionObserver(entries => {
    for (const {target: code, isIntersecting} of entries) {
      if (!isIntersecting) continue;
      observer.unobserve(code);
      paint(code, code.dataset.ink);
      delete code.dataset.ink;
    }
  }, {rootMargin: "500px 0px"});
  for (const code of blocks) observer.observe(code);
}
