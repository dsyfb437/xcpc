// block-array
// 教主的魔法  https://www.luogu.com.cn/problem/P2801
int n, q;
cin >> n >> q;
vector<ll> a(n);
for (auto &v : a)
    cin >> v;
SortedBlocks t(a);
while (q--) {
    char op;
    int l, r;
    ll x;
    cin >> op >> l >> r >> x;
    --l;
    if (op == 'M')
        t.add(l, r, x);
    else
        cout << r - l - t.count_le(l, r, x - 1) << '\n';
}
