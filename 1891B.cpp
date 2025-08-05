#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define rep(i, n) for (int i = 0; i < (n); i++)

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--)
    {
        int n, q;
        cin >> n >> q;
        ll a[n];
        int x[q];

        rep(i, n) cin >> a[i];
        rep(i, q) cin >> x[i];
        int min = INT_MAX;
        rep(i, q)
        {
            if(x[i]<min) {
                min = x[i];
                rep(j, n)
                {
                    if ((a[j] & 1) == 0)
                    {
                        if (__builtin_ctzll(a[j]) >= x[i])
                        {
                            a[j] += 1LL << (x[i] - 1);
                        }
                    }
                }
            }
        }

        rep(i, n) cout << a[i] << " ";
        cout << "\n";
    }

    return 0;
}
