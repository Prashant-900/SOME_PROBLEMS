#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;cin>>t;
    while (t--)
    {
        int n,k;cin>>n>>k;
        int extra=(n-(n/k)*k)>(k/2) ? (k/2) : (n-(n/k)*k);
        int ans=(n/k)*k + extra;
        cout<<ans<<'\n';
    }
    return 0;
}