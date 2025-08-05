#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int x, y, k;
        cin >> x >> y >> k;

        ll cx = (x + k - 1) / k; 
        ll cy = (y + k - 1) / k; 

        ll moves = (cx > cy) ? (2 * cx - 1) : (2 * cy);
        cout << moves << '\n';
    }

    return 0;
}
