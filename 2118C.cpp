#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int beauty(ll n) {
    return __builtin_popcountll(n);
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        ll k;
        cin >> n >> k;
        vector<ll> arr(n); // ✅ use long long
        for (ll &x : arr) cin >> x;

        for (int pos = 0; pos < 60; pos++) {
            ll cost = 1LL << pos;
            for (int i = 0; i < n && k >= cost; i++) {
                if (((arr[i] >> pos) & 1) == 0) {
                    arr[i] += cost;
                    k -= cost;
                }
            }
        }

        int total = 0;
        for (ll x : arr)
            total += beauty(x);

        cout << total << endl;
    }
    return 0;
}
