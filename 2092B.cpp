#include <bits/stdc++.h>
using namespace std;

#define rep(i, n) for (int i = 0; i < (n); i++)

int main() {
    int t;cin>>t;
    while(t--) {
        int n;cin>>n;
        string a,b;cin>>a>>b;
        int even[2]={0},odd[2]={0};
        rep(i,n) {
            if(a[i]=='1'){
                if((i+1)%2==0) {
                    even[0]++;
                }else{
                    odd[0]++;
                }
            }
            if(b[i]=='0') {
                if((i+1)%2==0) {
                    even[1]++;
                }else{
                    odd[1]++;
                }
            }
        }

        if(even[0]<=odd[1] && odd[0]<=even[1]) {
            cout<<"YES"<<endl;
        }else{
            cout<<"NO"<<endl;
        }
    }

    return 0;
}