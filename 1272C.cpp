#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n,k;cin>>n>>k;
    string s;cin>>s;
    unordered_set<char> arr;
    for (int i = 0; i < k; i++)
    {
        char temp;cin>>temp;
        arr.insert(temp);
    }
    long long ans=0;
    long long temp=0;
    for (int i = 0; i < n; i++)
    {
        temp++;
        if(arr.find(s[i])==arr.end()) {
            ans+= (temp-1)*temp/2;
            temp=0;
        }
    }
    ans+=temp*(temp+1)/2;
    cout<<ans<<'\n';
    return 0;
}