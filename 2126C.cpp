#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);

    ll t;
    cin >> t;
    while (t--)
    {
        int n, k;
        cin >> n >> k;
        vector<int> arr(n);
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
        }
        int water_level = 1;
        int moment = 0;
        int current_height = arr[k - 1];
        bool can_do = true;
        sort(arr.begin(), arr.end());
        for (int i = 0; i < n; i++)
        {
            if (arr[i] > current_height)
            {
                if ((current_height) < (water_level + (arr[i] - current_height-1)))
                {
                    can_do = false;
                    break;
                }
                moment += arr[i] - current_height;
                water_level += arr[i] - current_height;
                current_height = arr[i];
            }
        }
        if (can_do)
        {
            cout << "YES\n";
        }
        else
        {
            cout << "NO\n";
        }
    }
    return 0;
}
