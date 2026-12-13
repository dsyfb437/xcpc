// fast-io bigint expression-eval fraction
auto &ref = cin;
int tests = 0;
ref >> tests;
assert(tests == 640);
for (int j = 0; j < tests; j++) {
    string a, b, add, sub, mul, div;
    int d, r;
    ref >> a >> b >> d >> add >> sub >> mul >> div >> r;
    BigInt x(a), y(b);
    assert(x >= y && y <= x);
    assert((x + y).str() == add && (x - y).str() == sub &&
           (x * y).str() == mul);
    auto qr = x.divmod(d);
    assert(qr.first.str() == div && qr.second == r);
    assert((y * BigInt(0ULL)).str() == "0" && (x - x).str() == "0");
}
assert(BigInt(ULLONG_MAX).str() == "18446744073709551615");
ref >> tests;
assert(tests == 2600);
for (int j = 0; j < tests; j++) {
    ll a, b, c, d;
    int cmp;
    ref >> a >> b >> c >> d >> cmp;
    Fraction x(a, b), y(c, d);
    assert((x < y) == (cmp < 0) && (x > y) == (cmp > 0) &&
           (x == y) == (cmp == 0));
    auto test = [&](auto eval) {
        int valid;
        ll num, den;
        ref >> valid >> num >> den;
        assert(ref);
        try {
            auto f = eval();
            assert(valid == 1 && f.num() == num && f.den() == den);
        } catch (const domain_error &) {
            assert(valid == 0);
        } catch (const overflow_error &) {
            assert(valid == -1);
        }
    };
    test([&] { return x; });
    test([&] { return y; });
    test([&] { return x + y; });
    test([&] { return x - y; });
    test([&] { return x * y; });
    test([&] { return x / y; });
}
try {
    Fraction bad(42, 0);
    assert(false);
} catch (const domain_error &) {
}
try {
    Fraction bad(LLONG_MIN, -1);
    assert(false);
} catch (const overflow_error &) {
}
assert(evaluate_expression(" -9223372036854775808 ") == LLONG_MIN);
assert(evaluate_expression("((+-- 16) % -5) - 1") == 0);
assert(evaluate_expression("-14%5") == -4);
for (string s :
     {"", "1+", "(1+2", "(1)4", "(1*3))", "-()", "1 2", "+a", "2**3", "5+"}) {
    try {
        evaluate_expression(s);
        assert(false);
    } catch (const invalid_argument &) {
    }
}
for (string s : {"0%0", "1/0", "1/(2-2)"}) {
    try {
        evaluate_expression(s);
        assert(false);
    } catch (const domain_error &) {
    }
}
for (string s : {"9223372036854775808", "-9223372036854775809",
                 "3037000500*3037000500", "-(-9223372036854775808)",
                 "-9223372036854775808/-1", "9223372036854775807+1"}) {
    try {
        evaluate_expression(s);
        assert(false);
    } catch (const overflow_error &) {
    }
}
for (int rep = 0; rep < 3100; rep++) {
    ll a = pick(-10000000, 10000000), b = pick(-10000000, 10000000),
       c = pick(1, 9999);
    if (rng() & 1)
        c = -c;
    string expr = "( " + to_string(a) + " + " + to_string(b) + "*3) / " +
                  to_string(c) + " + ( " + to_string(a) + ") % " + to_string(c);
    assert(evaluate_expression(expr) == (a + b * 3) / c + a % c);
}
FILE *f = tmpfile();
assert(f);
string txt = string((1 << 16) - 2, ' ') +
             "-9223372036854775808 +9223372036854775807 18446744073709551615 "
             "-128 127 128 -129 12! 123 + - x 18446744073709551616 -1 77";
assert(fwrite(txt.data(), 1, txt.size(), f) == txt.size());
rewind(f);
{
    FastInput in(f);
    ll x;
    ull y;
    signed char c;
    assert(in.read(x) && x == LLONG_MIN && in.read(x) && x == LLONG_MAX &&
           in.read(y) && y == ULLONG_MAX);
    assert(in.read(c) && c == -128 && in.read(c) && c == 127);
    assert(!in.read(c) && !in.read(c) && !in.read(x));
    assert(in.read(x) && x == 123);
    assert(!in.read(x) && !in.read(x) && !in.read(x));
    assert(!in.read(y) && !in.read(y) && in.read(y) && y == 77 && !in.read(y));
}
fclose(f);
f = tmpfile();
assert(f);
{
    FastOutput out(f);
    for (int j = 0; j < 8000; j++) {
        out.write(LLONG_MIN, ' ');
        out.write(ULLONG_MAX);
    }
    out.write(7181, 0);
}
rewind(f);
{
    FastInput in(f);
    ll x;
    ull y;
    for (int j = 0; j < 8000; j++)
        assert(in.read(x) && x == LLONG_MIN && in.read(y) && y == ULLONG_MAX);
    assert(in.read(x) && x == 7181 && !in.read(x));
}
fclose(f);
