#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin>>s;

    char curr='*';
    int count;

    for(char c:s) {
        if(curr!=c) {
            count=0;
            curr=c;
        }
        count++;
        if(count==7) {
            cout<<"YES";
            return 0;
        }
    }
    cout<<"NO";
    return 0;
}