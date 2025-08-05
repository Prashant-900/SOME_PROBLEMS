#include <bits/stdc++.h>
using namespace std;

string checkdef(vector<int> arr) {
    int min=arr[0];
    int len=arr.size();
    int index=0;
    for(int a =0;a<len;a++) {
        if(arr[a]<min) {
            min=arr[a];
            index=a;
        }
    }
    int right=len-index-1;
    int left=index;
    if((right>=left && left!=0) || right==0) {
        if(left*2<min) {
            cout<<to_string(min)<<to_string(len)<<to_string(index)<<endl;
            return "YES";
        }
    } else {
        if(right*2<min) {
            cout<<to_string(min)<<to_string(len)<<to_string(index)<<endl;
            return "YES";
        }
    }
    cout<<to_string(min)<<to_string(len)<<to_string(index)<<endl;
    return "NO";
}

int main() {
    vector<int> arr={12,13,25,17,30};
    cout<<checkdef(arr);
    return 0;
}