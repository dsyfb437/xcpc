// pairing-heap
// 堆  https://www.luogu.com.cn/problem/P3378
PairingHeap t;
int q;
cin >> q;
while (q--) {
    int op;
    cin >> op;
    if (op == 1) {
        ll x;
        cin >> x;
        t.push(x);
    } else if (op == 2)
        cout << t.top() << '\n';
    else
        t.pop();
}
