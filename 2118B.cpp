#include <bits/stdc++.h>
using namespace std;

int main() {
    int t; cin >> t;
    while (t--) {
        int n; cin >> n;
        vector<tuple<int, int, int>> ops;

        for (int i = 1; i <= n; ++i) {
            if (i == 1) continue; // No shift needed
            int k = i - 1;
            ops.emplace_back(i, 1, n - k);
            ops.emplace_back(i, n - k + 1, n);
        }

        cout << ops.size() << '\n';
        for (auto [i, l, r] : ops)
            cout << i << ' ' << l << ' ' << r << '\n';
    }
    return 0;
}
