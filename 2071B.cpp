#include <bits/stdc++.h>
using namespace std;

bool isPerfectSquare(int x) {
    int sq = sqrt(x);
    return sq * sq == x;
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        bool first_check = (n % 2 == 0 && isPerfectSquare(n / 2)) || isPerfectSquare(n);
        bool second_check = ((n + 1) % 2 == 0 && isPerfectSquare((n + 1) / 2)) || isPerfectSquare(n + 1);

        if (first_check && second_check) {
            cout << -1 << endl;
            continue;
        }

        cout << "2 1 ";
        bool skip = false;

        for (int i = 3; i <= n; i++) {
            if (!skip) {
                bool bad_pair =
                    ((i % 2 == 0 && isPerfectSquare(i / 2)) || isPerfectSquare(i)) &&
                    (((i + 1) % 2 == 0 && isPerfectSquare((i + 1) / 2)) || isPerfectSquare(i + 1));

                if (bad_pair && i + 1 <= n) {
                    cout << i + 1 << " " << i << " ";
                    skip = true;
                } else {
                    cout << i << " ";
                }
            } else {
                skip = false;
            }
        }

        cout << endl;
    }
    return 0;
}
