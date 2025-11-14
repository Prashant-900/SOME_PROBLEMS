#include <bits/stdc++.h>
using namespace std;
using ll = long long;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--)
    {
        int n;cin>>n;
        vector<int> a(n);
        for(int i=0;i<n;i++) cin>>a[i];
        sort(a.begin(),a.end());
        ll emerald=0;
        if(n%2==0) {
            for (int i = 1; i < n; i+=2)
            {
                emerald+=a[i];
            }
        }else {
            for (int i = n-1; i >= 0; i-=2)
            {
                emerald+=a[i];
            }
        }
        cout<<emerald<<"\n";
    }
    return 0;
}
