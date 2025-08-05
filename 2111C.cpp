#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<long long> arr(n);

        long long l = -1, r = -1;
        long long min_val = LLONG_MAX; 

        for (int i = 0; i < n; i++) {
            long long temp;
            cin >> temp;

            if (l == -1)
                l = i * temp;
            else if (temp != arr[i - 1]) {
                r = (n - i) * arr[i - 1];
                long long total = l + r;
                if (total < min_val)
                    min_val = total;
                l = i * temp;
                r = -1;
            }

            arr[i] = temp;
        }

        if (l != -1 && r == -1) {
            r = 0;
            long long total = l + r;
            if (total < min_val)
                min_val = total;
        }

        cout << min_val << '\n';
    }

    return 0;
}
