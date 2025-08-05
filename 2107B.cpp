#include <bits/stdc++.h>
using namespace std;

#define rep(i, n) for (int i = 0; i < (n); i++)


int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, k;
        cin >> n >> k;
        int sum=0;
        int bias=1,min=INT_MAX,max=0;
        rep(i, n)
        {
            int temp;
            cin >> temp;
            sum+=temp;
            if(max==temp) {
                bias=0;
            }
            if(temp>max){ 
                max=temp;
                bias=1;
            }
            if(temp<min) min=temp;
        }
        int diff=max-min-bias;
        if(diff>k || sum%2==0) {
            cout<<"Jerry"<<endl;
        }else{
            cout<<"Tom"<<endl;
        }
    }

    return 0;
}