#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--)
    {
        int n;cin>>n;
        unordered_map<int,int> a;
        for(int i=0;i<n;i++) {
            int temp;cin>>temp;
            a[temp]++;
        }
        bool pos=false;
        for (auto [key,value] : a)
        {
            if(value>1) {
                pos=true;
                break;
            }
        }
        if(pos) cout<<"YES\n";
        else cout<<"NO\n";
    }
    return 0;
}
