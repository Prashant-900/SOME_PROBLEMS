#include <bits/stdc++.h>
using namespace std;


void getsubset(vector<int> arr, int n, vector<int> sub,vector<vector<int>>& ans) {
    if (n==arr.size()) {
        ans.push_back(sub);
        return;
    }

    sub.push_back(arr[n]);
    getsubset(arr,n+1,sub,ans);

    sub.pop_back();
    int idx=n+1;
    while(idx<arr.size() && arr[idx]==arr[idx-1]) idx++;

    getsubset(arr,idx,sub,ans);
}

vector<vector<int>> subsetsWithDup(vector<int>& nums) {
    vector<vector<int>> ans{};
    sort(nums.begin(),nums.end());
    vector<int> sub{};
    getsubset(nums,0,sub,ans);
    return ans;
}

int main() {
    vector<int> nums{1,2,3,3};
    subsetsWithDup(nums);
    return 0;
}