#include <bits/stdc++.h>
using namespace std;

int main() {
    int level;
    cin>>level;
    int arr[level] = {0};

    int p1;
    cin>>p1;
    for(int i=0;i<p1;i++) {
        int temp=0;
        cin>>temp;
        arr[temp-1]=1;
    }
    int p2;
    cin>>p2;
    for(int i=0;i<p2;i++) {
        int temp=0;
        cin>>temp;
        arr[temp-1]=1;
    }

    for(int i:arr) {
        if(i==0) {
            cout<<"Oh, my keyboard!";
            return 0;
        }
    }
    cout<<"I become the guy.";

    return 0;
}