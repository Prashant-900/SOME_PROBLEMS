#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;cin>>t;
    while(t--) {
        int n;cin>>n;
        vector<int> arr(n);
        for(int i=0;i<n;i++) cin>>arr[i];

        sort(arr.begin(),arr.end());

        int count=0;
        int prev=0;
        if(arr[0]!=0) count++;
        for(int i=0;i<n;i++) {
            if((arr[i]>i) && (i>prev) && (arr[i]>prev+1)) {
                count++;
            }
            prev=arr[i];
        }
        count++;

        cout<<count<<endl;
    }   
}