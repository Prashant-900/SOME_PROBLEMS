#include <bits/stdc++.h>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    int n, m;
    cin >> n >> m;
    long long x = n / m, r = n % m;
    long long mn = (m - r) * x * (x - 1) / 2 + r * (x + 1) * x / 2;
    long long mx = (n - m + 1LL) * (n - m) / 2;
    cout << mn << " " << mx;
    return 0;
}
