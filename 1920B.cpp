#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, k, x;
        cin >> n >> k >> x;
        vector<int> arr(n);
        for (int i = 0; i < n; i++)
            cin >> arr[i];

        sort(arr.rbegin(), arr.rend());

        for (int i = 1; i < n; i++)
            arr[i] += arr[i - 1];

        int ans = INT_MIN;

        for (int i = 0; i <= k; i++)
        {
            int take_i = (i == 0) ? 0 : arr[i - 1];
            int remove_x = arr[min(i + x - 1, n - 1)];
            ans = max(ans, arr[n-1] - 2 * remove_x + take_i);
        }

        cout << ans << '\n';
    }

    return 0;
}