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
        int n;cin>>n;
        string a;cin>>a;
        int m;cin>>m;
        string b,c;cin>>b>>c;
        int ind=0;
        string st="";
        for (int i = 0; i < m; i++)
        {
            if(c[i]=='V') {
                st+=b[ind++];
            }else {
                a+=b[ind++];
            }
        }
        reverse(st.begin(),st.end());
        st+=a;
        cout<<st<<'\n';
    }
    return 0;
}
