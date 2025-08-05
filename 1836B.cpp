#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define rep(i, n) for (int i = 0; i < (n); i++)

int main() {
    int t;
    cin >> t;
    while(t--) {
        int n, k, g;
        cin >> n >> k >> g;
        ll total = 1LL * k * g;
        ll save = 0;
        ll line = (g + 1) / 2;

        ll give = min(1LL * (n - 1) * (line - 1), total);
        save += give;
        total -= give;

        if (total % g < line) {
            save += total % g;
        } else {
            save -= g - total % g;
        }
        cout << save << endl;
    }
}
