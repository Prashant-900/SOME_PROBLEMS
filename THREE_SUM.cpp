#include <bits/stdc++.h>
using namespace std;


int sum(vector<int> list) {
    int sum=0;
    for(int i:list) {
        sum+=i;
    }
    return sum;
}

vector<vector<int>> threesum(vector<int> list) {
    sort(list.begin(),list.end());
    vector<vector<int>> ans;
    for(int i=0;i<list.size();i++) {
        int st=i+1,end=list.size()-1;
        while(st<end) {
            if((list[i]+list[st]+list[end])==0) {
                vector<int> trip={list[i],list[st],list[end]};
                ans.push_back(trip);
                st++;
                end--;
            }
            else if((list[st]+list[end])>(-list[i])) {
                end--;
            }
            else {
                st++;
            }
        }
    }
    return ans;
}

int main() {
    vector<int> list={1,0,2,2,3,4,-4};
    vector<vector<int>> ans=threesum(list);
    for(vector<int> i :ans) {
        for(int j :i) {
            cout<<j<<" ";
        }
    }
}