#include <bits/stdc++.h>
using namespace std;

int count(vector<int> arr, int tar) {

    int count=0,n=arr.size();
    vector<int> prefsum(n,0);

    for(int i=1;i<arr.size();i++) {
        prefsum[i]=prefsum[i-1] +arr[i];
    }
    unordered_map<int,int> m;
    
    for(int j=1;j<n;j++) {
       if(prefsum[j]==tar) count++;

       int val=prefsum[j]-tar;
       if(m.find(val)!=m.end()) {
        count+=m[val];
       } 
       if(m.find(prefsum[j])==m.end()) {
        m[prefsum[j]]=0;
       }
       m[prefsum[j]]++;
    }

    return count;

}

int main() {
    vector<int> arr={9,4,20,10,3,30,3};
    int tar=33;
    cout<<count(arr,tar)<<endl;

    return 0;
}