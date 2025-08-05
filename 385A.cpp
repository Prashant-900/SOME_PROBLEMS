#include <bits/stdc++.h>
using namespace std;

int main() {
    int n,a;cin>>n>>a;
    int prev=0;
    int max=0;
    for(int i=0;i<n;i++) {
        int temp;cin>>temp;
        if(i>0) {
            int diff=prev-temp;
            if((diff>0) && (diff>max)) max=diff;
        }
        prev=temp;
    }
    int profit=0;
    if(max>a) profit=max-a;
    
    cout<<profit;
    return 0;
}