#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t;
    cin >> t;

    while (t--)
    {
        int n;
        cin >> n;
        ll x, y;
        cin >> x >> y;

        vector<ll> arr(n);
        ll sum = 0;
        for (int i = 0; i < n; i++) {
            cin >> arr[i];
            sum += arr[i];
        }

        sort(arr.begin(), arr.end());

        ll low = sum - y;
        ll high = sum - x;
        ll count = 0;

        for (int i = 0; i < n; i++) {
            ll lo = low - arr[i];
            ll hi = high - arr[i];

            auto start = lower_bound(arr.begin() + i + 1, arr.end(), lo);
            auto end = upper_bound(arr.begin() + i + 1, arr.end(), hi);

            count += (end - start);  
        }

        cout << count << '\n';
    }

    return 0;
}
