#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    string s;
    cin >> s;

    if (s.size() % n != 0) {
        cout << -1;
        return 0;
    }

    map<char, int> freq;
    for (char c : s) freq[c]++;

    string base = "";
    for (auto [ch, count] : freq) {
        if (count % n != 0) {
            cout << -1;
            return 0;
        }
        base += string(count / n, ch);
    }

    string result = "";
    for (int i = 0; i < n; ++i) result += base;
    cout << result;
    return 0;
}
