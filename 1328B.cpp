#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        long long n, k;
        cin >> n >> k;

        string s = "";
        long long r = (1 + (long long)(sqrtl(8.0 * k - 7))) / 2;
        long long l = n - 1 - r;
        long long se = n - 1 - (k - (1 + (r - 1) * r / 2));

        for (long long i = 0; i < n; i++) {
            if (i == l || i == se) {
                s += 'b';
            } else {
                s += 'a';
            }
        }
        cout << s << '\n';
    }
}
