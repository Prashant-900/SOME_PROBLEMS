#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{
    cin.tie(0);
    ios::sync_with_stdio(0);

    int t;
    cin >> t;
    while (t--)
    {
        int n, k;
        cin >> n >> k;
        vector<int> arr(n * k);
        ll summ = 0;
        int median = (n + 1) / 2;
        int temp = n - median + 1;
        int from = n*k-temp*k;
        int count=0;
        for (int i = 0; i < n * k; i++)
        {
            cin >> arr[i];
            if(i>=from && (i-temp*count)==from) {
                summ += arr[i];
                count++;
            }
        }
        cout << summ << '\n';
    }

    return 0;
}