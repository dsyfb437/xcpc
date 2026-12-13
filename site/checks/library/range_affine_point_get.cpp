// affine
int n, q;
cin >> n >> q;
vector<ll> v(n + 1);
for (int i = 1; i <= n; i++)
    cin >> v[i];
AffineSeg st(v);
while (q--) {
    int t, l, r;
    ll b, c;
    cin >> t >> l;
    if (t == 0) {
        cin >> r >> b >> c;
        st.apply(l + 1, r, b, c);
    } else
        cout << st.sum(l + 1, l + 1) << '\n';
}
