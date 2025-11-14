#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--)
    {
        ll n, l, r, k;
        cin >> n >> l >> r >> k;
        if (n % 2 == 1)
        {
            cout << l << '\n';
        }
        else
        {
            if (n == 2)
            {
                cout << -1 << '\n';
            }
            else
            {
                ll n2 = pow(2, int(log(l) / log(2))+1);
                if (n2 > r)
                {
                    cout << -1 << '\n';
                }
                else
                {
                    if (k > (n - 2))
                    {
                        cout << n2 << '\n';
                    }
                    else
                    {
                        cout << l << '\n';
                    }
                }
            }
        }
    }

    return 0;
}
