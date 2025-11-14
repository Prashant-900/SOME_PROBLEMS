#include <bits/stdc++.h>
using namespace std;

int main() {
    string s; cin >> s;
    array<int,26> cnt{}; 
    for(char c: s) cnt[c-'a']++;
    int odd = 0;
    for(int x: cnt) odd += (x & 1);
    cout << ((odd == 0 || (odd & 1)) ? "First" : "Second") << "\n";
}
