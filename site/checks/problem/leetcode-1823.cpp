// josephus
// Find the Winner of the Circular Game  https://leetcode.com/problems/find-the-winner-of-the-circular-game/
int n, k;
cin >> n >> k;
cout << josephus_survivor(n, k) + 1 << '\n';
