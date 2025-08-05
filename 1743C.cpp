#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;cin>>t;
    while(t--) {
        int n;cin>>n;
        string s;cin>>s;
        vector<int> arr(n);
        for(int i=0;i<n;i++) cin>>arr[i];

        int head=1,tail=1;
        for(int i=1;i<n;i++) {
            if(s[i]=='1') {
                if(arr[tail]<arr[head-1]) {
                    swap(s[head-1],s[tail]);
                    head=i+1;
                    tail=i+1;
                } else{
                    tail++;
                }
            } else{
                head=i+1;
                tail=i+1;
            }
        }
        int total_save=0;
        for(int i=0;i<n;i++) {
            if(s[i]=='1') total_save+=arr[i];
        }
        cout<<total_save<<'\n';
    }

    return 0;
}