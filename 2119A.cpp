#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{
    cin.tie(0);
    ios::sync_with_stdio(0);

    int t;
    cin >> t;
    while (t--)
    {
        int a,b,x,y;cin>>a>>b>>x>>y;
        int ans=-1;
        if(a<b) {
            if(x<=y) {
                ans = (b-a)*x;
            } else {
                ans = (a%2 == 0) ? ((b-a)/2)*x + y*((b-a+1)/2) : ((b-a+1)/2)*x + y*((b-a)/2);
            }
        } else {
            if((a^1)==b) {
                ans=y;
            }
            if(a==b) {
                ans=0;
            }
        }
        cout<<ans<<'\n';
    }

    return 0;
}