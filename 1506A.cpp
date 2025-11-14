#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{
    cin.tie(0);
    ios::sync_with_stdio(0);

    int t;cin>>t;
    while (t--)
    {
        ll n,m;cin>>n>>m;
        ll x;cin>>x;
        ll pos_row=(x-1)%n;
        ll pos_col=(x-1)/n;
        ll ans=m*(pos_row) + pos_col +1;
        cout<<ans<<'\n';
    }
    
    return 0;
}
