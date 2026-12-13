// rope
// Cut and Paste  https://cses.fi/problemset/task/2072/
int n, m;
string s;
cin >> n >> m >> s;
__gnu_cxx::rope<char> text(s.c_str());
while (m--) {
    int a, b;
    cin >> a >> b;
    rope_move(text, a - 1, b, n - (b - a + 1));
}
cout << text << '\n';
