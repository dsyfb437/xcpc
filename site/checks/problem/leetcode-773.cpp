// search-heuristic
// Sliding Puzzle  https://leetcode.com/problems/sliding-puzzle/
using State = pair<string, int>;
string start;
for (int i = 0, v; i < 6; i++) {
    cin >> v;
    start += '0' + v;
}
set<string> seen{start};
auto neighbors = [&](const State &state) {
    auto [s, depth] = state;
    int p = s.find('0');
    vector<State> next;
    for (int j = 0; j < 6; j++) {
        if (abs(p / 3 - j / 3) + abs(p % 3 - j % 3) != 1)
            continue;
        swap(s[p], s[j]);
        if (seen.insert(s).second)
            next.emplace_back(s, depth + 1);
        swap(s[p], s[j]);
    }
    return next;
};
auto goal = [](const State &state) { return state.first == "123450"; };
auto score = [](const State &state) {
    int h = 0;
    for (int i = 0; i < 6; i++)
        h += state.first[i] != "123450"[i];
    return h;
};
// At most 6! distinct states. Keep a complete layer for an exact distance.
auto out = beam_search(State{start, 0}, 720, 720, neighbors, goal, score);
cout << (out ? out->second : -1) << '\n';
