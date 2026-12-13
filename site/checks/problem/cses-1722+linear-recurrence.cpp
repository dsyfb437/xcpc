// linear-recurrence
// Fibonacci Numbers  https://cses.fi/problemset/task/1722/
ull n;
cin >> n;
cout << linear_recurrence({0, 1}, {1, 1}, n, 1000000007) << '\n';
