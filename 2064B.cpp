#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        vector<int> arr(n);
        map<int, int> freq;
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
            freq[arr[i]]++;
        }

        pair<int, int> best = {-1, -1};
        int i = 0;

        while (i < n)
        {
            if (freq[arr[i]] != 1)
            {
                i++;
                continue;
            }

            int j = i;
            while (j < n && freq[arr[j]] == 1)
            {
                j++;
            }

            if (best.first == -1 || (j - i) > (best.second - best.first + 1))
            {
                best = {i, j - 1};
            }

            i = j;
        }

        if (best.first == -1)
            cout << 0 << endl;
        else
            cout << best.first + 1 << " " << best.second + 1 << endl;
    }

    return 0;
}
