#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;cin>>t;
    while(t--) {
        int n,k;cin>>n>>k;
        vector<int> arr(n,0);
        int temp=k;

        int p=0;
        for(int i=0; pow(2,i+1)<k ;i++) {
            p+=pow(2,i);
        }

        if(n==1) arr[0]=k;
        else {
            arr[0]=p;
            arr[1]=k-p;
        }
        
        for(int i:arr) {
            cout<<i<<" ";
        }
        cout<<"\n";
    }

    return 0;
}