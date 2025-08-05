#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin>>n;
    int total=0;
    for(int i=0;i<n;i++) {
        int temp=0;
        for(int i=0;i<3;i++) {
            int intemp;
            cin>>intemp;
            temp=temp+intemp;
        }
        if(temp>1) total++;
    }
    cout<<total;

    return 0;
}