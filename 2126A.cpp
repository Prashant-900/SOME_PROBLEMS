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
        int x;cin>>x;
        int min = 10;
        while(x) {
            int digit = x % 10;
            if (digit < min) {
                min = digit;
            }
            x /= 10;
        }
        cout<<min<<'\n';
    }
    return 0;
}
