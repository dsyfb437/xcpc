// persistent-heap
// 堆  https://www.luogu.com.cn/problem/P3378
int q;
cin >> q;
PersistentHeap heap;
int root = 0;
while (q--) {
    int op;
    cin >> op;
    if (op == 1) {
        ll x;
        cin >> x;
        root = heap.push(root, x);
    } else if (op == 2)
        cout << heap.top(root) << '\n';
    else
        root = heap.pop(root);
}
