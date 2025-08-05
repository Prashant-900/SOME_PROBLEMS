#include <bits/stdc++.h>
using namespace std;

#define rep(i, n) for (int i = 0; i < (n); i++)

int main() {
    int t; cin>>t;
    while(t--) {
        int n; cin>>n;
        vector<int> arr;
        rep(i,n) {
            int temp;cin>>temp;
            arr.push_back(temp);
        }
        int curr=arr[0];
        int count=0;
        int max=-1;
        for(int i:arr) {
            if(max==0) {
                count++;
                curr=i;
            }
            max=curr&i;
            curr=max;
        }
        if(max==0 || count==0) count++;
        cout<<count<<endl;
    }

    return 0;
}