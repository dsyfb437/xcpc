auto get = [](int count) {
    vector<int> f(count);
    for (int &v : f)
        cin >> v;
    return f;
};
