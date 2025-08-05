#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t; cin >> t;
    while (t--) {
        int n; cin >> n;
        vector<int> arr(n);

        for (int &x : arr) cin >> x;

        unordered_set<int> temp, red;
        temp.insert(arr[0]);
        int count = 1;

        for (int i = 1; i < n; ++i) {
            if (temp.count(arr[i])) {
                temp.erase(arr[i]);
                red.insert(arr[i]);
            } else {
                red.insert(arr[i]);
            }

            if (temp.empty()) {
                swap(temp, red);
                red.clear();
                count++;
            }
        }

        cout << count << '\n';
    }

    return 0;
}
