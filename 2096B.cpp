#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define rep(i, n) for (int i = 0; i < (n); i++)

int main() {
    int t;cin>>t;
    while(t--) {
        int n,k;cin>>n>>k;
        vector<ll> l(n);
        vector<ll> r(n);
        vector<ll> leftout;
        rep(i,n) cin>>l[i];
        rep(i,n) cin>>r[i];
        ll sum=0;
        rep(i,n) {
            if(l[i]>r[i]) {
                sum+=l[i];
                leftout.push_back(r[i]);
            }
            else {
                sum+=r[i];
                leftout.push_back(l[i]);
            }
        }
        sort(leftout.rbegin(),leftout.rend());
        rep(i,k-1) {
            sum+=leftout[i];
        }
        cout<<sum+1<<endl;
    }
}