#include <bits/stdc++.h>
using namespace std;

int is_great(int a,int b) {
    while(b!=0) {
        int temp=b;
        b=a%b;
        a=temp;
    }
    return a;
}

int main() {
    int n_1=20,n_2=120;
    int ans=is_great(n_2,n_1);
    cout<<ans;
    return 0;
}