#include <bits/stdc++.h>
using namespace std;

#define rep(i,n) for (int i=0;i<n;i++)

int main() {
    int n;
    cin>>n;
    int curr=-1;
    int max=0;
    int count=0;
    rep(i,n) {
        int temp;
        cin>>temp;
        if(curr<=temp) {
            count++;
            curr=temp;
        } else{
            count=1;
            curr=temp;
        }
        if(count>max) {
            max=count;
        }
    }
    cout<<max;

    return 0;
}