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
        for (int i = 0; i < n; i++)
        {
            cin>>arr[i];
        }
        int count_s=1;
        for (int i = 1; i < n; i++)
        {
            if(arr[i]==arr[i-1]) count_s++;
            else break;
        }
        if(count_s==n) {
            cout<<0<<'\n';
        } else {
            int count_e=1;
            for (int i = n-2; i >= 0; i--)
            {
                if(arr[i]==arr[i+1]) count_e++;
                else break;
            }
            if(arr[0]==arr[n-1]) {
                cout<<n-count_e-count_s<<'\n';
            }else {
                cout<<min(n-count_s,n-count_e)<<'\n';
            }
        }
    }
    return 0;
}
