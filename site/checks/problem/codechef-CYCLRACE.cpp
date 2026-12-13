// kinetic-tournament
// Cyclist Race  https://www.codechef.com/problems/CYCLRACE
int n, q;
cin >> n >> q;
KineticTournament race(vector<KineticTournament::Line>(n), 0);
while (q--) {
    int op;
    ll time;
    cin >> op >> time;
    race.advance(time);
    if (op == 1) {
        int id;
        ll speed;
        cin >> id >> speed;
        --id;
        ll pos = (ll)race.lines[id].at(time);
        race.replace(id, {speed, pos - time * speed});
    } else
        cout << (ll)race.maximum().first << '\n';
}
