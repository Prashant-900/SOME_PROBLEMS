#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t;cin>>t;
    while (t--)
    {
        int n;cin>>n;
        ll x;cin>>x;
        vector<ll> arr(n);
        for (int i = 0; i < n; i++)
        {
            cin>>arr[i];
        }
        sort(arr.begin(),arr.end());
        ll total=0;
        ll sum=0;
        for(int i = n-1 ; i>=0 ; i--) {
            sum+=arr[i];
            if((sum/(total+1))>=x) {
                total++;
            } else {
                break;
            }
        }
        cout<<total<<'\n';
    }
    return 0;
}