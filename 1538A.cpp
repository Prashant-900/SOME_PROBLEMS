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
        int min_i,max_i;
        for (int i = 0; i < n; i++)
        {
            cin>>arr[i];
            if(arr[i]==1) min_i=i;
            if(arr[i]==n) max_i=i;
        }
        int temp=min_i;
        min_i=min(min_i,max_i)+1;
        max_i=max(max_i,temp)+1;
        int f=min_i+(n-max_i+1);
        cout<<min(min(f,max_i),n-min_i+1)<<'\n';
    }
    return 0;
}
