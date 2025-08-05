#include <bits/stdc++.h>
using namespace std;

void permutaion(vector<int>& arr,int ind,vector<vector<int>>& ans) {
    if (ind==arr.size()) {
        ans.push_back(arr);
        return;
    }


    for (int i=ind;i<arr.size();i++) {
        swap(arr[ind],arr[i]);
        permutaion(arr,ind+1,ans);
        swap(arr[ind],arr[i]);
    }
}
vector<vector<int>> permute(vector<int>& nums) {
    vector<vector<int>> ans{};
    permutaion(nums,0,ans);
    return ans;
}
