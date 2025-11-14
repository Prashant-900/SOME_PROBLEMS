#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{
    cin.tie(0);
    ios::sync_with_stdio(0);

    int t;cin>>t;
    while (t--)
    {
        int n;cin>>n;
        vector<int> arr(n);
        for(int i=0;i<n;i++) {
            if(i%2==0) {
                arr[i]=-1;
            }else {
                arr[i]=3;
            }
        }
        if(arr[n-1]!=-1) arr[n-1]=2;
        for(int i=0;i<n;i++) {
            cout<<arr[i]<<" ";
        }
        cout<<'\n';
    }
    
    return 0;
}
