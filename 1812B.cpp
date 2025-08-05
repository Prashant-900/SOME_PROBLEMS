#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        vector<int> arr(n);
        for (int i = 0; i < n; i++)
            cin >> arr[i];
        vector<int> sort_arr(n);
        for (int i = 0; i < n; i++)
            cin >> sort_arr[i];
        
        int l=0,r=0;
        int head=0,tail=0;
        bool change=false;
        for(int i=1;i<n;i++) {
            if(sort_arr[i]>=sort_arr[i-1]) {
                tail++;
                if(arr[i]!=sort_arr[i]) change=true;
            }
            else {
                change=false;
                head=i;
                tail=i;
            }
            if(((tail-head)>(r-l))&&change) {
                if (change) {
                    l=head;
                    r=tail;
                }
            }
        }
        cout<<l+1<<" "<<r+1<<'\n';
    }

    return 0;
}