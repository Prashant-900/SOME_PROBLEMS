#include <bits/stdc++.h>
using namespace std;


int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int a,b,c;cin>>a>>b>>c;
        int ans = INT_MAX;
        for(int i=-1 ; i<2 ;i++) {
            for (int j = -1; j < 2; j++)
            {
                for (int k = -1; k < 2; k++)
                {
                    ans = min(ans,abs(a+i - (b+j))+abs(b+j - (c+k))+abs(c+k - (a+i)));
                }
                
            }
            
        }
        cout<<ans<<'\n';
    }
    return 0;
}
