#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.tie(0);
    ios::sync_with_stdio(0);

    int n;
    cin >> n;
    vector<int> arr(n);
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    int pay = arr[0];
    int energy = 0;
    for (int i = 0; i < n - 1; i++)
    {
        if ((energy + (arr[i] - arr[i + 1])) < 0)
        {
            pay += abs(arr[i] - arr[i + 1]) - energy;
            energy = 0;
        }
        else if ((energy + (arr[i] - arr[i + 1])) >= 0)
        {
            energy += (arr[i] - arr[i + 1]);
        }
    }

    cout << pay;

    return 0;
}