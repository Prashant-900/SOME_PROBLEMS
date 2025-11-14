#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    int t;
    cin >> t;
    while (t--)
    {
        int n;cin>>n;
        vector<int> a(n);
        vector<int> b(n);
        for (int i = 0; i < n; i++)
        {
            cin>>a[i];
        };
        for (int i = 0; i < n; i++)
        {
            cin>>b[i];
        };
        vector<int> a_(2*n,0);
        vector<int> b_(2*n,0);
        int prev_a=a[0],prev_b=b[0],temp_a=1,temp_b=1;
        for(int i=1;i<n;i++) {
            if(a[i]==prev_a) temp_a++;
            else {
                a_[prev_a-1]=max(a_[prev_a-1],temp_a);
                prev_a=a[i];
                temp_a=1;
            }
            if(b[i]==prev_b) temp_b++;
            else {
                b_[prev_b-1]=max(b_[prev_b-1],temp_b);
                prev_b=b[i];
                temp_b=1;
            }
        }
        a_[prev_a-1]=max(a_[prev_a-1],temp_a);
        b_[prev_b-1]=max(b_[prev_b-1],temp_b);
        int maxx=0;
        for(int i=0;i<2*n;i++) {
            maxx=max(maxx,a_[i]+b_[i]);
        }
        cout<<maxx<<'\n';
    }
    return 0;
}