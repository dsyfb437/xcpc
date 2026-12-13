// fraction
// Fraction Addition and Subtraction  https://leetcode.com/problems/fraction-addition-and-subtraction/
string s;
cin >> s;
istringstream expr(s);
ll u, v;
char slash;
Fraction total;
while (expr >> u >> slash >> v)
    total = total + Fraction(u, v);
cout << total.num() << '/' << total.den() << '\n';
