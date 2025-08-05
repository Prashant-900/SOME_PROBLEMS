#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;

    if (m % n != 0) {
        cout << -1 << endl;
        return 0;
    }

    int div = m / n;
    int cnt2 = 0, cnt3 = 0;

    // Divide out 2s
    while (div % 2 == 0) {
        div /= 2;
        cnt2++;
    }

    // Divide out 3s
    while (div % 3 == 0) {
        div /= 3;
        cnt3++;
    }

    // If anything other than 1 is left, it's not pure powers of 2 and 3
    if (div != 1) {
        cout << -1 << endl;
    } else {
        cout << cnt2 + cnt3 << endl;
    }

    return 0;
}
