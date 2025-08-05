#include <bits/stdc++.h>
using namespace std;
using ll=long long;

int main() {
    cin.tie(0);
    ios::sync_with_stdio(0);
    int t;cin>>t;
    while(t--) {
        int n;cin>>n;
        ll x;cin>>x;
        if (n==1) {
            cout<<x<<'\n';
            continue;   
        }
        vector<ll> arr(n);
        arr[0]=0;
        ll max=0;
        ll sum=0;
        for (int i = 1; i < n; i++)
        {
            if ((i&x)==i) {
                arr[i]=i;
                sum=sum|i;
            }
        }
        if (sum!=x) arr[n-1]=x;
        for (ll i : arr)
        {
            cout<<i<<" ";
        }
        cout<<'\n';
    }
    return 0;
}