#include <iostream>
#include <vector>
using namespace std;

void printsubset(vector<int> arr, int n, vector<int> sub) {
    if (n==arr.size()) {
        for (int i:sub) {
            cout<<i<<" ";
        }
        cout<<endl;
        return;
    }

    sub.push_back(arr[n]);
    printsubset(arr,n+1,sub);

    sub.pop_back();
    printsubset(arr,n+1,sub);
}

int main() {
    vector<int> arr = {1, 2, 3};
    vector<int> sub;
    printsubset(arr, 0, sub);
    return 0;
}