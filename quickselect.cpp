#include <bits/stdc++.h>
using namespace std;

int PARTITION(vector<int>& arr,int l,int r) {
    int pivot = arr[r];
    int i = l;
    for(int j=l;j<r;j++) {
        if(arr[j] <= pivot) {
            swap(arr[i],arr[j]);
            i++;
        }
    }
    swap(arr[i],arr[r]);
    return i;
}


int QUICKSELECT(vector<int>& arr,int l,int r,int k) {
    if(k >= 0 && r-l+1 >= k) {
        int index = PARTITION(arr,l,r);

        if(index == k) {
            return arr[index];
        }

        if(index > k) {
            return QUICKSELECT(arr,l,index-1,k);
        }else {
            return QUICKSELECT(arr,index+1,r,k);
        }
    }
    return INT_MAX;
}

int main() {
    vector<int> arr={4,3,6,2,7,9};
    int n = arr.size();
    int k = 3;
    cout<<QUICKSELECT(arr,0,n-1,k-1);
    return 0;
}