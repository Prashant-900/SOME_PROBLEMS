#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, k;
    cin >> n >> k;

    vector<int> lec(n);
    vector<int> slp(n);

    for (int i = 0; i < n; i++)
        cin >> lec[i];

    for (int i = 0; i < n; i++)
        cin >> slp[i];

    ll base_sum = 0;
    for (int i = 0; i < n; i++) {
        if (slp[i] == 1)
            base_sum += lec[i];
    }

    ll extra_gain = 0;
    ll current_gain = 0;

    for (int i = 0; i < k; i++) {
        if (slp[i] == 0)
            current_gain += lec[i];
    }
    extra_gain = current_gain;

    for (int i = k; i < n; i++) {
        if (slp[i - k] == 0)
            current_gain -= lec[i - k];
        if (slp[i] == 0)
            current_gain += lec[i];
        extra_gain = max(extra_gain, current_gain);
    }

    cout << base_sum + extra_gain << '\n';
    return 0;
}
