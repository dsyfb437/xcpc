// finger-tree
int n;
cin >> n;
vector<FingerTree<int>> q(n + 1);
for (int i = 1; i <= n; i++) {
    int op, t, x;
    cin >> op >> t;
    t++;
    if (op == 0) {
        cin >> x;
        q[i] = q[t].push_back(x);
    } else {
        cout << q[t].at(0) << '\n';
        q[i] = q[t].pop_front();
    }
}
