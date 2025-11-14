#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n;cin>>n;
        int f = n-2>26 ? 26 : n-2;
        n-=f;
        int se = n-1>26 ? 26 : n-1;
        n-=se;
        int th = n;
        cout << char(96 + th) << char(96 + se) << char(96 + f) << '\n';
    }
    return 0;
}
