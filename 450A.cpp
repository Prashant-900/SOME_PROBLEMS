#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;

    queue<pair<int,int>> arr; // pair<value, index>
    for (int i = 0; i < n; i++) {
        int temp;
        cin >> temp;
        arr.push({temp, i + 1});
    }

    int ind = 0;
    while (!arr.empty()) {
        pair<int, int> temp = arr.front();
        arr.pop();

        if (temp.first - m > 0) {
            arr.push({temp.first - m, temp.second});
        }

        ind = temp.second;
    }

    cout << ind << endl;
}
