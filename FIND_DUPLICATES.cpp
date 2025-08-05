#include <bits/stdc++.h>
using namespace std;

int duplicate(vector<int> nums) {
    set<int> s;
    for(int i=0;i<nums.size();i++) {
        if(s.find(nums[i])!=s.end()) {
            return nums[i];
        }
        s.insert(nums[i]);
    }
    return 0;
}

int main() {
    vector<int> nums={1,3,4,2,3};
    cout<<duplicate(nums);
}