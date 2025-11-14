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
        int n, px, py, qx, qy;
        cin >> n >> px >> py >> qx >> qy;

        vector<int> arr(n);
        for (int i = 0; i < n; i++)
            cin >> arr[i];

        // Euclidean distance between start and target
        double dis = sqrt((double)(qy - py) * (qy - py) +
                          (double)(qx - px) * (qx - px));

        // Max possible distance = sum of all steps
        int total = accumulate(arr.begin(), arr.end(), 0);

        // Min possible distance = largest step minus sum of the rest (or 0 if overlap possible)
        int largest = *max_element(arr.begin(), arr.end());
        int min_dist = max(largest - (total - largest), 0);

        bool possible = (dis <= (double)total && dis >= (double)min_dist);

        cout << (possible ? "YES\n" : "NO\n");
    }
    return 0;
}
