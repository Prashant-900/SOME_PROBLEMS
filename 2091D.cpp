#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t;cin>>t;
    while(t--) {
        int n,m,k;cin>>n>>m>>k;
        cout<<(((k+n-1)/n)+(m-((k+n-1)/n)+1)-1)/(m-((k+n-1)/n)+1)<<'\n';
    }
    return 0;
}