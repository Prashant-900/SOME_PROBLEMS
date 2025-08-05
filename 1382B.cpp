#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);

    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        vector<int> arr(n);
        for (int i = 0; i < n; i++)
            cin >> arr[i];

        int cnt = 0;
        while (cnt < n && arr[cnt] == 1) {
            cnt++;
        }

        if (cnt == n) {
            if (cnt % 2 == 0) cout << "Second\n";
            else cout << "First\n";
        } else {
            if (cnt % 2 == 0) cout << "First\n";
            else cout << "Second\n";
        }
    }

    return 0;
}
