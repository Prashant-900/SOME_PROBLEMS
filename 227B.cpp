#include <bits/stdc++.h>
using namespace std;
using ll= long long;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n;cin>>n;
    map<int,int> arr;
    for (int i = 0; i < n; i++) {
        int temp;cin>>temp;
        arr[temp]=i;
    }
    int q;cin>>q;
    vector<int> queries(q);
    for (int i = 0; i < q; i++) cin>>queries[i];
    
    ll v_comp=0,p_comp=0;
    for (int i = 0; i < q; i++)
    {
        int temp=arr[queries[i]]+1;
        v_comp+=temp;
        p_comp+=n-temp+1;
    }    
    cout<<v_comp<<" "<<p_comp;
    return 0;
}
