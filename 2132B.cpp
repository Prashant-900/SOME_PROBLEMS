#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t; 
    if (!(cin >> t)) return 0;
    while (t--) {
        ll n; 
        cin >> n;

        vector<ll> ans;
        ll temp = 11;
        while (temp <= n) {
            if (n % temp == 0) {
                ans.push_back(n / temp); 
            }
            if (temp > (LLONG_MAX - 9) / 10) break;
            temp = temp * 10 - 9;
        }

        sort(ans.begin(), ans.end());
        cout << ans.size() << '\n';
        for (size_t i = 0; i < ans.size(); ++i) {
            cout << ans[i] <<' ';
        }
        if(ans.size()>0) cout << '\n';
    }
    return 0;
}
