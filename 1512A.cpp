#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        vector<int> arr(n);
        for (int i = 0; i < n; i++)
        {
            cin>>arr[i];
        }
        int ans=0;
        for (int i = 0; i < n-1; i++)
        {
            if(arr[i]!=arr[i+1]) {
                ans=i+1;
            }
        }
        if(ans==(n-1) && (arr[n-1]!=arr[n-3])) ans =n;
        cout << ans << '\n';
    }
    return 0;
}
