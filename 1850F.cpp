#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t; cin >> t;
    while (t--) {
        int n; cin >> n;
        vector<int> freq(n+1,0);
        for(int i=0;i<n;i++) {
            int x; cin>>x;
            if(x<=n) freq[x]++;
        }
        vector<int> v(n+1,0);
        for(int i=1;i<=n;i++) {
            if(freq[i]==0) continue;
            for(int j=i;j<=n;j+=i) {
                v[j]+=freq[i];
            }
        }
        cout << *max_element(v.begin(),v.end()) << "\n";
    }
}