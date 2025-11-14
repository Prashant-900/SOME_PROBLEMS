#include <bits/stdc++.h>
using namespace std;

int MEDIAN(vector<int>& arr, int l, int r) {
    if (r - l + 1 <= 5) {
        sort(arr.begin()+l, arr.begin()+r+1);
        return arr[l + (r - l)/2];
    }

    vector<int> medians;
    int n = ceil((r - l + 1) / 5.0);

    for (int i = 0; i < n; i++) {
        int start = l + i*5;
        int end = min(start + 4, r);
        sort(arr.begin()+start, arr.begin()+end+1);
        int median = arr[start + (end - start)/2];
        medians.push_back(median);
    }

    return MEDIAN(medians, 0, medians.size()-1);
}

int PARTITION(vector<int>& arr, int l, int r, int pivotVal) {
    int pivotIndex = l;
    for (int i = l; i <= r; i++) {
        if (arr[i] == pivotVal) {
            pivotIndex = i;
            break;
        }
    }
    swap(arr[pivotIndex], arr[r]);

    int i = l;
    for (int j = l; j < r; j++) {
        if (arr[j] < pivotVal) {
            swap(arr[i], arr[j]);
            i++;
        }
    }
    swap(arr[i], arr[r]);
    return i;
}

int QUICKSELECT(vector<int>& arr, int l, int r, int k) {
    if (k >= l && k <= r) {
        int pivotVal = MEDIAN(arr, l, r);
        int index = PARTITION(arr, l, r, pivotVal);

        if (index == k)
            return arr[index];
        else if (index > k)
            return QUICKSELECT(arr, l, index-1, k);
        else
            return QUICKSELECT(arr, index+1, r, k);
    }
    return INT_MAX;
}

int main() {
    vector<int> arr = {4, 3, 6, 2, 7, 9};
    int n = arr.size();
    int k = 3; // find 3rd smallest (1-based)
    cout << QUICKSELECT(arr, 0, n-1, k-1) << endl;
    return 0;
}
