// xor-gauss
int n;
cin >> n;
vector<bitset<4097>> a(n);
for (auto &row : a) {
    string s;
    cin >> s;
    row = bitset<4097>(s);
}
auto r = xor_gauss(move(a), n);
assert(r);
cout << (r->first == n) << '\n';
