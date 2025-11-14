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
        vector<int> arr(n);
        ll sum=0;
        for (int i = 0; i < n; i++)
        {
            cin>>arr[i];
            sum+=arr[i];
        }
        int avg = sum/n;
        if(avg != (sum+n-1)/n) {
            cout<<"NO\n";
        }else {
            ll inflation=0;
            for (int i = 0; i < n; i++)
            {
                if(arr[i]>avg) inflation+=arr[i]-avg;
                else inflation-=avg-arr[i];

                if(inflation<0) break;
            }
            if(inflation<0) {
                cout<<"NO\n";
            }else {
                cout<<"YES\n";
            }
        }
    }
    return 0;
}
