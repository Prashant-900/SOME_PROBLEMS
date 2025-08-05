#include <bits/stdc++.h>
using namespace std;

#define rep(i,n) for (int i=0;i<n;i++)

int main() {
    int n;
    cin>>n;
    while(n-->0) {
        int t;
        cin>>t;
        vector<int> arr;
        int count=0;
        int ind=-1;
        rep(i,t) {
            int temp;
            cin>>temp;
            if(i>0) {
                if(temp-1==arr[ind]) {
                    count++;
                }else if(temp-1>arr[ind]) {
                    count=0;
                }
                if(count==2) {
                    arr.pop_back();
                    count=0;
                    ind--;
                }
            }
            arr.push_back(temp);
            if(ind>=0 && arr[ind]==temp) {
                arr.pop_back();
                ind--;
            }
            ind++;
        }
        int total=1;
        rep(i,arr.size()) {
            if(i>0) {
                if(arr[i]>arr[i-1]+1) {
                    total++;
                }
            }
        }
        cout<<total<<endl;
    }

    return 0;
}