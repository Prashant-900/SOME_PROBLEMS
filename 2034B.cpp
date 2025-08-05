#include <bits/stdc++.h>
using namespace std;

#define rep(i, n) for (int i = 0; i < (n); i++)

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, m, k;
        cin >> n >> m >> k;
        string s;
        cin >> s;

        int total=0;
        int count=0;
        rep(i,n) {
            if(s[i]=='0') count++;
            else count=0;
            if(count>=m) {
                int j=i;
                while(j<n && j<i+k){
                    s[j]='1';
                    j++;
                }
                total++;
                count=0;
            }
        }
        cout<<total<<endl;
    }

    return 0;
}