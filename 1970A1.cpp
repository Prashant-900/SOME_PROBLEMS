#include <bits/stdc++.h>
using namespace std;

#define rep(i, n) for (int i = 0; i < (n); i++)

int main() {
    string s;
    cin >> s;
    int n = s.size();
    
    map<int, vector<int>> grouped_indices;
    int count = 0;
    
    rep(i, n) {
        grouped_indices[count].push_back(i);
        if (s[i] == '(') count++;
        else count--;
    }

    string final = "";
    for (auto &p : grouped_indices) {
        auto &temp = p.second;
        sort(temp.rbegin(), temp.rend());  // reverse order
        for (int i : temp) {
            final += s[i];
        }
    }

    cout << final <<endl;
    return 0;
}
