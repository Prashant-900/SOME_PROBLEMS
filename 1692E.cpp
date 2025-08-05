#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t;
    cin >> t;

    while (t--) {
        int n, s;
        cin >> n >> s;
        vector<int> a(n);
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }

        int total = accumulate(a.begin(), a.end(), 0);

        if (total < s) {
            cout << -1 << '\n'; // Not possible
        } else if (total == s) {
            cout << 0 << '\n'; // Already perfect
        } else {
            // Sliding window to find max length subarray with sum = s
            int maxlen = 0, sum = 0, left = 0;
            for (int right = 0; right < n; ++right) {
                sum += a[right];
                while (sum > s) {
                    sum -= a[left++];
                }
                if (sum == s) {
                    maxlen = max(maxlen, right - left + 1);
                }
            }
            // Remove everything outside the best window
            cout << n - maxlen << '\n';
        }
    }

    return 0;
}
