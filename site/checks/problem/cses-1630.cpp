// job-order
// Tasks and Deadlines  https://cses.fi/problemset/task/1630/
int n;
cin >> n;
vector<pair<ll, ll>> tasks(n);
ll score = 0, t = 0;
for (auto &[a, w] : tasks) {
    ll d;
    cin >> a >> d;
    w = 1;
    score += d;
}
for (int id : smith_job_order(tasks)) {
    t += tasks[id].first;
    score -= t;
}
cout << score << '\n';
