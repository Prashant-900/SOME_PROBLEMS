#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);

    int d, sumtime;
    cin >> d >> sumtime;
    vector<pair<int, int>> minmax(d);
    int minimum = 0, maximum = 0;
    for (int i = 0; i < d; i++)
    {
        int m, ma;
        cin >> m >> ma;
        minmax[i] = {m, ma};
        minimum += m;
        maximum += ma;
    }

    if (sumtime < minimum || sumtime > maximum)
    {
        cout << "NO";
    }
    else
    {
        sumtime -= minimum;
        int ind = 0;
        while (sumtime)
        {
            int temp = min(minmax[ind].second - minmax[ind].first, sumtime);
            minmax[ind].first += temp;
            sumtime -= temp;
            ind++;
        }
        cout << "YES\n";
        for (int i = 0; i < d; i++)
        {
            cout << minmax[i].first << " ";
        }
    }

    return 0;
}
