#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);

    ll t;
    cin >> t;
    while (t--)
    {
        int n,k;cin>>n>>k;
        vector<int> arr(n);
        int num_peak=0;
        int count=0;
        for (int i = 0; i < n; i++)
        {
            cin>>arr[i];
            if(arr[i]==0) {
                count++;
            }else {
                count=0;
            }
            if(count==k) {
                num_peak++;
                count=-1;
            }
        }
        cout<<num_peak<<'\n';
    }
    return 0;
}
