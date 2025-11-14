#include <bits/stdc++.h>
using ll = long long;
using namespace std;
 
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;cin>>n;
        string s;cin>>s;
        int ones=0;
        for(char c:s) {
            if(c=='1') ones++;
        }
        int zeroes=0;
        for(int i=s.size()-ones;i<n;i++){ 
            if(s[i]=='0') zeroes++;
        }
        cout<<zeroes<<'\n';
    }
    
    return 0;
}