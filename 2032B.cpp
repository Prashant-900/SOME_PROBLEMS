#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;cin>>t;
    while(t--) {
        int n,k;cin>>n>>k;
        if((k>=n || (k==1))&&(n!=1)) {
            cout<<-1<<'\n';
        }else{
            if(n==1) {
                cout<<1<<'\n'<<1<<'\n';
            }else{
                if((k-1)%2==0) {
                    cout<<5<<endl;
                    cout<<1<<" "<<2<<" "<<k<<" "<<k+1<<" "<<k+2<<" "<<endl;
                }else{
                    cout<<3<<endl;
                    cout<<1<<" "<<k<<" "<<k+1<<endl;
                }
            }
        }
    }

    return 0;
}