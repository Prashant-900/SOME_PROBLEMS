#include <bits/stdc++.h>
using namespace std;

int binarysearch(vector<int> arr,int tar,int st,int end) {
    if (st<=end) {
        int mid=(st+end)/2;
        if (arr[mid]==tar) {
            return mid;
        }
        else if (arr[mid]>=tar) {
            return binarysearch(arr,tar,st,mid-1);
        }
        else {
            return binarysearch(arr,tar,mid+1,end);
        }
    }
    return -1;
}

int main() {
    vector<int> arr={1,3,5,7,9};
    int target=5;
    cout<<binarysearch(arr,target,0,arr.size()-1);
    return 0;
}