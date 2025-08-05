#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, a;
    cin >> n >> a;
    vector<int> arr(n);
    for (int i = 0; i < n; i++)
        cin >> arr[i];

    int crimianl = 0;
    int up = a - 1, down = a - 1;
    while (up < n || down >= 0)
    {
        if (((down >= 0 && up < n) && ((arr[up] == arr[down])&& (arr[up] == 1))))
        {
            if(down==up) {
                crimianl++;
            }else{
                crimianl+=2;
            }
        }else if(((down < 0) && (arr[up] == 1)) || ((up >= n) && (arr[down] == 1))) {
            crimianl++;
        }
        up++;
        down--;
    }
    cout<<crimianl;
    return 0;
}