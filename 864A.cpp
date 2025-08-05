#include <bits/stdc++.h>     
using namespace std;
#define ll long long

int main() {
    int n;
    cin >> n;
    map<int, int> freq;

    for (int i = 0; i < n; i++) {
        int temp;
        cin >> temp;
        freq[temp]++;
    }

    if (freq.size() == 2) {
        auto it = freq.begin();
        auto a = it;
        ++it;
        auto b = it;

        if (a->second == n / 2 && b->second == n / 2) {
            cout << "YES\n";
            cout<<a->first<<" "<<b->first;
            return 0;
        }
    }

    cout << "NO";
    return 0;
}
