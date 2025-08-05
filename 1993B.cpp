#include <bits/stdc++.h>
using namespace std;
using ll=long long;

int main() {
    int t;cin>>t;
    while (t--)
    {
        int n;cin>>n;
        vector<int> arr(n);
        int max=0;
        ll maxodd=0;
        int neven=0;
        int nodd=0;
        for(int i=0;i<n;i++) {
            cin>>arr[i];
            if(arr[i]>max) max=arr[i];
            if(arr[i]%2==0) neven++;
            else {
                nodd++;
                if(arr[i]>maxodd) maxodd=arr[i];
            }
        }
        if((nodd==n) || (neven==n)) {
            cout<<0<<endl;
        }else if(max==maxodd) {
            cout<<neven<<endl;
        }else{
            sort(arr.begin(),arr.end());
            int op=neven;
            for(int i=0;i<n;i++) {
                if(arr[i]%2==0) {
                    if(arr[i]<maxodd) maxodd+= arr[i];
                    else {
                        op++;
                        break;
                    }
                }
            }

            cout<<op<<endl;
        }
    }
    
    return 0;
}