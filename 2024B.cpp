#include <bits/stdc++.h>
using namespace std;
// wrong answer
int main() {
    cin.tie(0);
    ios::sync_with_stdio(0);
    int t; cin >> t;
    while(t--) {
        int n, k; cin >> n >> k;
        int upper = k / n;
        int sec = k % n;
        int count = k;
        for (int i = 0; i < n; i++) {
            int a; cin >> a;
            if (a >= upper) {
                a -= upper;
                if (a < sec) count++;
            } else {
                count++;
            }
        }
        cout << count << '\n';
    }
    return 0;
}
