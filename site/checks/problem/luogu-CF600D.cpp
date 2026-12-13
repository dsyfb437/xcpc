// circle
// Area of Two Circles' Intersection  https://www.luogu.com.cn/problem/CF600D
Circle a, b;
cin >> a.center.x >> a.center.y >> a.radius;
cin >> b.center.x >> b.center.y >> b.radius;
cout << fixed << setprecision(12) << circle_overlap(a, b) << '\n';
