#include <bits/stdc++.h>
using namespace std;

int reverse(int n) {
    int revnum=0;
    while(n!=0) {
        int dig=n%10;
        if(revnum>INT32_MAX/10||revnum<INT32_MIN/10) return 0;
        revnum=revnum*10+dig;
        n=n/10;
    }
    return revnum;
}

int palindrom(int n) {
    if(n<0) return 0;
    if(n==reverse(n)) return 1;
    else return 0;
}

int main() {
    int n=1579751;
    cout<<palindrom(n);
}