#include <bits/stdc++.h>
using namespace std;
using ll=long long;

int minmaxmul(ll *num) {
    ll temp=*num;
    int min=9,max=0;
    while(temp) {
        int digit=temp%10;
        if(digit>max) max=digit;
        if(digit<min) min=digit;
        temp/=10;
    }
    return min*max;
}


int main() {
    ios::sync_with_stdio(0);cin.tie(0);
    int t;cin>>t;
    while(t--) {
        ll a,k;cin>>a>>k;
        ll ak=a;
        int temp=minmaxmul(&ak);
        while(temp && (--k)) {
            ak+=temp;
            temp=minmaxmul(&ak);
        }
        cout<<ak<<'\n';
    }
    return 0;
}