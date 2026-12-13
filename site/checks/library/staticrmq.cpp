// sparse-table
int n, q, l, r;
cin >> n >> q;
vector<int> a(n);
for (auto &v : a)
    cin >> v;
SparseTable<int> st(a);
while (q--) {
    cin >> l >> r;
    cout << st.query(l, r) << '\n';
}
