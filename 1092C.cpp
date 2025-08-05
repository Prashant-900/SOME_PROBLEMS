#include <bits/stdc++.h>
using namespace std;
using ll=long long;
int main() {
    ios::sync_with_stdio(0);cin.tie(0);
    int t;cin>>t;
    while(t--) {
        int n;cin>>n;
        vector<ll> arr(n);
        int odd=-1;
        for (int i = 0; i < n; i++)
        {
            cin>>arr[i];
            if((odd==-1)&&(arr[i]%2!=0)) {
                odd=i;
            }
        }
        bool zeros=false;
        for(int i=0;i<n;i++) {
            if((arr[i]%2==0) &&(odd!=-1) &&(odd!=i)) {
                arr[odd]+=arr[i];
                arr[i]=0;
                zeros=true;
            }
        }
        for (int i = 0; (i < n) && (zeros); i++)
        {
            if(i!=odd) {
                arr[odd]+=(arr[i]>1) ? arr[i]-1 : 0;
            }
        }
        cout<<*max_element(arr.begin(),arr.end())<<'\n';
    }
    return 0;
}