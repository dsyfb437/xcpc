// fast-io
int t;
assert(in.read(t));
ll a, b;
while (t--) {
    assert(in.read(a) && in.read(b));
    out.write(a + b);
}
