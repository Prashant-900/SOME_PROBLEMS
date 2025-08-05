#include <bits/stdc++.h>
using namespace std;

#define rep(i,n) for (int i=0;i<n;i++)

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        string s;
        cin >> s;
        int under = 0, upper = 0;
        rep(i, n) {
            if (s[i] == '_') under++;
            else upper++;
        }
        if (under < 1 || upper < 2) {
            cout << 0 << "\n";
        } else {
            long long L = upper / 2;       // floor(upper/2)
            long long R = (upper + 1) / 2; // ceil(upper/2)
            long long ans = (long long)under * L * R;
            cout << ans << "\n";
        }
    }

    return 0;
}
