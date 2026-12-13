// hamilton
// Hamiltonian Cycle  https://onlinejudge.org/external/7/775.pdf
// Small graphs for the exponential path DP.
while (true) {
    int n;
    cin >> n;
    vector adj(n, vector<int>(n));
    string u;
    while (cin >> u && u != "%") {
        int a = stoi(u) - 1, v;
        cin >> v;
        adj[a][v - 1] = adj[v - 1][a] = 1;
    }
    auto path = hamilton_path(adj, true);
    if (path.empty())
        cout << "N\n";
    else {
        for (int x : path)
            cout << x + 1 << ' ';
        cout << path.front() + 1 << '\n';
    }
    cin >> ws;
    if (cin.eof())
        break;
}
