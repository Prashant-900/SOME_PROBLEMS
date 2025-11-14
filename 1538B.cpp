#include <bits/stdc++.h>
using namespace std;


int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n;cin>>n;
        vector<int> arr(n);
        int sum=0;
        for (int i = 0; i < n; i++)
        {
            cin>>arr[i];
            sum+=arr[i];
        }
        int ce = (sum+n-1)/n;
        if((sum/n)!=ce) {
            cout<<-1<<'\n';
        } else {
            int count=0;
            for(int i=0;i<n;i++) {
                if(arr[i]>ce) count++;
            }
            cout<<count<<'\n';
        }
    }
    return 0;
}
