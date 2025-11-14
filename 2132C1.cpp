#include <bits/stdc++.h>
#define ll long long
using namespace std;

ll cost(int x) {
    return pow(3,x+1)+x*pow(3,x-1);
}

int deal(int n) {
    int temp=0;
    while(n/3>0) {
        temp++;
        n/=3;
    }
    return temp;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);

    ll t;
    cin >> t;
    while (t--)
    {
        int n;cin>>n;
        ll count=0;
        while(n>0) {
            int temp=deal(n);
            count+=cost(temp);
            n-=pow(3,temp);
        }
        cout<<count<<'\n';
    }
    return 0;
}
