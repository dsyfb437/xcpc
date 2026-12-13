// lift-exponent
// Smallest Integer Divisible by K  https://leetcode.com/problems/smallest-integer-divisible-by-k/
int k;
cin >> k;
if (gcd(k, 10) != 1) {
    cout << -1 << '\n';
    return;
}
int e = 0;
while (k % 3 == 0) {
    k /= 3;
    ++e;
}
// Find the period away from 3. LTE gives v_3((10^n-1)/9).
int n = 1;
for (int r = 1 % k; r; r = (10 * r + 1) % k)
    ++n;
int found = *lte_difference(10, 1, n, 3) - 2;
while (found < e) {
    n *= 3;
    ++found;
}
cout << n << '\n';
