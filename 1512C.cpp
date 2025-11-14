#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t; cin >> t;
    while (t--) {
        int a, b; cin >> a >> b;
        string s; cin >> s;
        int n = s.size();
        bool bad = false;

        for (int i = 0; i < n / 2; i++) {
            if (s[i] == '?' && s[n-i-1] != '?') s[i] = s[n-i-1];
            else if (s[i] != '?' && s[n-i-1] == '?') s[n-i-1] = s[i];
            else if (s[i] != '?' && s[n-i-1] != '?' && s[i] != s[n-i-1]) bad = true;
        }

        int c0 = count(s.begin(), s.end(), '0');
        int c1 = count(s.begin(), s.end(), '1');
        if (c0 > a || c1 > b) bad = true;
        if (bad) { cout << -1 << '\n'; continue; }

        for (int i = 0; i < n / 2; i++) {
            if (s[i] == '?') {
                if (c0 + 2 <= a) s[i] = s[n-i-1] = '0', c0 += 2;
                else s[i] = s[n-i-1] = '1', c1 += 2;
            }
        }
        if (n % 2 && s[n/2] == '?') {
            if (c0 < a) s[n/2] = '0', c0++;
            else s[n/2] = '1', c1++;
        }

        if (c0 == a && c1 == b && equal(s.begin(), s.begin()+n/2, s.rbegin()))
            cout << s << '\n';
        else
            cout << -1 << '\n';
    }
}
