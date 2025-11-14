#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{
    cin.tie(0);
    ios::sync_with_stdio(0);

    int t;
    cin >> t;
    while (t--)
    {
        int n;cin>>n;
        vector<int> a(n);
        vector<int> b(n);

        for (int i = 0; i < n; i++)
        {
            cin>>a[i];
        }
        for (int i = 0; i < n; i++)
        {
            cin>>b[i];
        }
        int itr=0;
        for (int i = 0; i < n; i++)
        {
            if(a[i]>b[i]) itr+=a[i]-b[i];
        }
        cout<<itr+1<<'\n';
    }
    return 0;
}
