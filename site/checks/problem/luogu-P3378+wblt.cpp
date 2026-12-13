// wblt
// 堆  https://www.luogu.com.cn/problem/P3378
WeightBiasedLeftistTree t;
int root = 0, q;
cin >> q;
while (q--) {
    int op;
    cin >> op;
    if (op == 1) {
        ll x;
        cin >> x;
        t.push(root, x);
    } else if (op == 2)
        cout << t.top(root) << '\n';
    else
        t.pop(root);
}
