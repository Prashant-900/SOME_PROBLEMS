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

int main(){
    int number=17;
    cout<<reverse(number);

    return 0;
}