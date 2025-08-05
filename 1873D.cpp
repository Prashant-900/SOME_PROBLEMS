#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n, k;
        cin >> n >> k;
        string s;
        cin >> s;

        int total = 0;
        int i = n - 1;
        while (i >= 0) {
            if (s[i] == 'B') {
                total++;
                i -= k; // Skip k positions after painting
            }
            else {
                i--;
            }
        }

        cout << total << endl;
    }

    return 0;
}
