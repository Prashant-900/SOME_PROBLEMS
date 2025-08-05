#include <bits/stdc++.h>
using namespace std;

vector<int> findof(vector<vector<int>> grid) {
    vector<int> ans;
    set<int> mymap;
    int n=grid.size(),a=0,b=0,expsum=0,sum=((n*n)*((n*n) +1))/2;

    for(int i=0;i<grid.size();i++) {
        for(int j=0;j<grid[0].size();j++) {
            if(mymap.find(grid[i][j])!=mymap.end()) {
                a=grid[i][j];
                ans.push_back(a);
            }
            expsum+=grid[i][j];
            mymap.insert(grid[i][j]);
        }
    }
    b=sum+a-expsum;
    ans.push_back(b);

    return ans;
 }

int main() {
    vector<vector<int>> grid={{1,3},{2,2}};
    vector<int> ans=findof(grid);
    cout<<ans[0]<<" "<<ans[1];
}