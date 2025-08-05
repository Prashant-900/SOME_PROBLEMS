#include <bits/stdc++.h>
using namespace std;

#define rep(i, n) for (int i = 0; i < (n); i++)

int main() {
    int t;cin>>t;
    while(t--) {
        int n;cin>>n;
        char s[n];
        vector<int> A,B;
        rep(i,n) {
            char temp;cin>>temp;
            if(temp=='A') A.push_back(i+1);
            else B.push_back(i+1);
        }
        if(A.front()==1 && A.back()==n) {
            cout<<"Alice"<<endl;
        }else if(B.front()==1 && B.back()==n) {
            cout<<"Bob"<<endl;
        }else{
            if(A[0]==1) {
                if(B.size()>1) cout<<"Bob"<<endl;
                else cout<<"Alice"<<endl;
            }else if(A.size()>1&&A[A.size()-2]==n-1){
                cout<<"Alice"<<endl;
            }else{
                cout<<"Bob"<<endl;
            }
        }
    }
    return 0;
}