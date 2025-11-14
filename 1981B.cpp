#include <bits/stdc++.h>
using namespace std;

using ll = long long;

long long rangeOr(long long mini, long long maxi) {
    if (mini == maxi) return mini;
    long long d = mini ^ maxi;
    int msb = 63 - __builtin_clzll(d); 
    long long mask = (1LL << (msb + 1)) - 1;
    return maxi | mask;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        long long n, m;
        cin >> n >> m;
        long long mini = n - m > 0 ? n - m : 0;
        long long maxi = n + m;
        cout << rangeOr(mini, maxi) << '\n';
    }
    return 0;
}
