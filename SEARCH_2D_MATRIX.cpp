#include <bits/stdc++.h>
using namespace std;

bool search(vector<vector<int>> matrix,int target) {
    int m=matrix.size(),n=matrix[0].size(),row=0;
    int min=0,max=m-1;
    while(min<=max) {
        cout<<"0"<<endl;
        int mid=(max+min)/2;
        cout<<"mid : "<<mid<<endl;
        if(matrix[mid][0]<=target&&target<=matrix[mid][n-1]) {
            cout<<"1"<<endl;
            row=mid;
            break;
        }
        else if(min==max&&!(matrix[mid][0]<=target&&target<=matrix[mid][n-1])) 
        {
            cout<<"2\n";
            return false;
        }
        else if(target>matrix[mid][n-1]) {
            cout<<"3\n";
            if(target<matrix[mid+1][0]) {
                return false;
            } else {
                min=mid+1;
            }
        } 
        else if(target<matrix[mid][0]) {
            cout<<"4\n";
            if(target>matrix[mid-1][n-1]) {
                return false;
            } else {
                max=mid-1;
            }
        }
    }
    min=0,max=n-1;
    while(min<=max) {
        cout<<"yoo its also"<<endl;
        int mid=(min+max)/2;
        if(matrix[row][mid]==target) {
            return true;
        }
        else if (matrix[row][mid]>target) {
            max=mid-1;
        }
        else {
            min=mid+1;
        }
    }
    return false;
}


int main() {
    vector<vector<int>> matrix={{1},{2}};
    int target=1;
    cout<<search(matrix,target);
}


//another approch consider it like a 1D array

// bool searchMatrix(vector<vector<int>>& matrix, int target) {
//     int m = matrix.size();
//     int n = matrix[0].size();
    
//     int left = 0;
//     int right = m * n - 1;
    
//     while (left <= right) {
//         int mid = left + (right - left) / 2;
//         int mid_value = matrix[mid / n][mid % n];  // Map 1D index to 2D index
        
//         if (mid_value == target) {
//             return true;
//         }
//         else if (mid_value < target) {
//             left = mid + 1;
//         }
//         else {
//             right = mid - 1;
//         }
//     }
//     return false;
// }
