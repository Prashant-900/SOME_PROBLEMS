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
        int n, m;
        cin >> n >> m;
        vector<int> a(n);
        vector<int> b(m);

        for (int i = 0; i < n; i++)
            cin >> a[i];
        for (int i = 0; i < m; i++)
            cin >> b[i];

        sort(a.begin(), a.end());
        sort(b.begin(), b.end());

        ll max_dif = 0;
        int st_b = 0, ed_b = m - 1;
        int st_a = 0, ed_a = n - 1;
        for (int i = 0; i < n; i++)
        {
            int dif1 = abs(a[st_a] - b[st_b]);
            int dif2 = abs(a[st_a] - b[ed_b]);
            int dif3 = abs(a[ed_a] - b[st_b]);
            int dif4 = abs(a[ed_a] - b[ed_b]);

            if (max(dif1, dif2) > max(dif3, dif4))
            {
                if (dif1 > dif2)
                {
                    max_dif += dif1;
                    st_b++;
                }
                else
                {
                    max_dif += dif2;
                    ed_b--;
                }
                st_a++;
            }
            else
            {
                if (dif3 > dif4)
                {
                    max_dif += dif3;
                    st_b++;
                }
                else
                {
                    max_dif += dif4;
                    ed_b--;
                }
                ed_a--;
            }
        }
        cout << max_dif << '\n';
    }
    return 0;
}
