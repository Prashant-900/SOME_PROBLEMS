#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t;
    cin >> t;
    while (t--)
    {
        string s;
        cin >> s;
        int ones = count(s.begin(), s.end(), '1');
        int zeros = s.size() - ones;

        if (ones == 0 || zeros == 0) {
            cout << s << '\n'; 
            continue;
        }

        string alt = "";
        for (int i = 0; i < s.size() * 2; ++i)
        {
            alt += (i % 2 == 0) ? '1' : '0';
        }

        cout << alt << '\n';
    }

    return 0;
}
