// fenwick
int n, q;
string s;
cin >> n >> q >> s;
Fenwick t(n);
for (int i = 0; i < n; i++)
    if (s[i] == '1')
        t.add(i + 1, 1);
while (q--) {
    int op, x;
    cin >> op >> x;
    if (op < 2) {
        int a = s[x] - '0';
        if (a == op)
            t.add(x + 1, 1 - 2 * op), s[x] = '0' + 1 - op;
    } else if (op == 2)
        cout << s[x] << '\n';
    else {
        int k = op == 3 ? t.sum(x) + 1 : t.sum(x + 1);
        int j = k ? t.kth(k) : n + 1;
        cout << (j == n + 1 ? -1 : j - 1) << '\n';
    }
}
