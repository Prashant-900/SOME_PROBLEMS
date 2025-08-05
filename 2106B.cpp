#include <bits/stdc++.h>
using namespace std;

#define rep(i,n) for (int i=0;i<n;i++)

int main() {
    int t;
    cin>>t;
    while(t--) {
        int n,k;
        cin>>n>>k;
        rep(i,n) {
            if(i<k || i>k ) {
                cout<<i<<" ";
            }
        }
        if(k<n) cout<<k;
        cout<<endl;
    }

    return 0;
}