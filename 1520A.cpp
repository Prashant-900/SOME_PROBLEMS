#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t; cin >> t;
    while (t--) {
        int n;cin>>n;
        string s;cin>>s;
        unordered_map<char,int> m;
        m[s[0]]++;
        bool pass=true;
        for (int i = 1; i < n; i++)
        {
            if(s[i]!=s[i-1]) {
                if(m.find(s[i]) != m.end()) {
                    cout << "NO\n";
                    pass=false;
                    break;
                }
            }
            m[s[i]]++;
        }
        if(pass) cout<<"YES\n";
    }
}
