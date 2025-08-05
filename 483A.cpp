#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int gcd(ll a, ll b)
{
    if (b == 0)
        return a;
    return gcd(b, a % b);
}

int isCoprime(ll a, ll b)
{
    return gcd(a, b) == 1;
}

int main()
{
    cin.tie(0);
    ios::sync_with_stdio(0);

    ll l, r;
    cin >> l >> r;
    ll a = -1, b = -1, c = -1;
    int dif = r - l;
    for (int i = 0; i <= dif - 2; i++)
    {
        for (int j = i + 1; j <= dif - 1; j++)
        {
            for (int k = j + 1; k <= dif; k++)
            {
                a = l + i;
                b = l + j;
                c = l + k;

                if (isCoprime(a, b) && isCoprime(b, c) && !isCoprime(a, c))
                {
                    cout << a << " " << b << " " << c << "\n";
                    return 0;
                }
            }
        }
    }
    cout << -1;

    return 0;
}