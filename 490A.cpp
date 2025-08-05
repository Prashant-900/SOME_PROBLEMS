#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> A, B, C;

    for (int i = 0; i < n; i++) {
        int temp;
        cin >> temp;
        if (temp == 1) A.push_back(i + 1);  // using 1-based indexing
        else if (temp == 2) B.push_back(i + 1);
        else if (temp == 3) C.push_back(i + 1);
    }

    int teamCount = min({A.size(), B.size(), C.size()});
    cout << teamCount << endl;

    for (int i = 0; i < teamCount; i++) {
        cout << A[i] << " " << B[i] << " " << C[i] << endl;
    }

    return 0;
}
