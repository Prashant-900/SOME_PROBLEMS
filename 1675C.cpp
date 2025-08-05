#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t;cin>>t;
    while(t--) {
        string s;cin>>s;
        int n=s.size();
        int num=0;
        for(int i=0;i<n;i++) {
            if(s[i]=='1') {
                num=0;
            }
            num++;
            if(s[i]=='0') {
                if(num==0) {
                    num=min(1,i)+1+min(1,n-i-1);
                }
                break;
            }
        }
        cout<<num<<'\n';
    }

    return 0;
}