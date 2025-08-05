#include <bits/stdc++.h>
using namespace std;

int main() {
    int n=152;
    string digit=to_string(n);
    int sum=0;
    for(char i:digit) {
        int j=(int)i-48;
        sum+=j*j*j;
    }
    if(sum==n) {
        cout<<n<<" is a armstrog number";
    } else {
        cout<<n<<" is not a armstrong number";
    }

    return 0;
}