#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);  
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;

        int x;
        int minAbs = INT_MAX;
        int negCount = 0;
        ll sum = 0;

        while (n--) {
            cin >> x;
            int absX = abs(x);
            sum += absX;
            if (x < 0) negCount++;
            if (absX < minAbs) minAbs = absX;
        }

        if (negCount % 2 != 0) {
            sum -= 2LL * minAbs;
        }

        cout << sum << '\n';
    }

    return 0;
}
