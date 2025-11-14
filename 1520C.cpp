#include <bits/stdc++.h>
using namespace std;


int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n;cin>>n;
        if(n==1) {
            cout<<1<<'\n';
        }else if(n==2) {
            cout<<-1<<'\n';
        } else {
            int max=n*n;
            int odd=1,even=2,track=1;
            while(odd<=max) {
                cout<<odd<<' ';
                odd+=2;
                if(track%n == 0) cout<<'\n';
                track++;
            }
            while(even<=max) {
                cout<<even<<' ';
                even+=2;
                if(track%n == 0) cout<<'\n';
                track++;
            }
        }
    }
    return 0;
}
