#include <bits/stdc++.h>
using namespace std;

int main() {
    int t; cin >> t;
    while (t--) {
        int n; cin >> n;
        vector<int> ans(n);
        vector<int> x(n - 1);
        
        for (int i = 0; i < n - 1; i++) cin >> x[i];

        ans[0] = x[0] + 1;

        for (int i = 1; i < n - 1; i++) {
            int mul = (x[i] + ans[i - 1] - 1) / ans[i - 1];  // ceil(x[i] / ans[i-1])
            ans[i] = ans[i - 1] * mul + x[i - 1];
        }

        ans[n - 1] = ans[n - 2] + x[n - 2];

        for (int i = 0; i < n; i++) {
            cout << ans[i] << " ";
        }
        cout << endl;
    }
    return 0;
}
