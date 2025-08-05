#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> arr(n);
    int total = 0;

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
        total += arr[i];
    }

    sort(arr.rbegin(), arr.rend()); // Sort in descending order

    int count = 0;
    int sum = 0;

    for (int i = 0; i < n; i++) {
        sum += arr[i];
        total -= arr[i];
        count++;
        if (sum > total) {
            cout << count;
            return 0;
        }
    }

    return 0;
}
