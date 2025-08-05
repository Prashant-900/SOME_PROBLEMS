#include <bits/stdc++.h>
using namespace std;

vector<int> pairof(vector<int> arr) {
    vector<int> ans;
    unordered_map<int,int> m;
    int tar=11;

    for(int i=0;i<arr.size();i++) {
        int first=arr[i];
        int sec=tar-first;

        if(m.find(sec)!=m.end()) {
            ans.push_back(i);
            ans.push_back(m[sec]);
            break;
        }
        m[first]=i;
    }
    return ans;
}

int main() {
    vector<int> arr={5,2,11,7,15};
    pairof(arr);
    return 0;
}