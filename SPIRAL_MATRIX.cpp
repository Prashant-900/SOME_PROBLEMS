#include <bits/stdc++.h>
using namespace std;

vector<int> spiralOrder(vector<vector<int>>& matrix) {
    int first=0,second=first+1,k=0;
    vector<int> final;
    bool a=true;
    while(a==true) {
        for(int i=k;i<matrix[0].size()-k;i++) {
            if(final.size()==matrix.size()*matrix[0].size()) {break;
            a=false;
            }
            final.push_back(matrix[first][i]);
            cout<<"first : "<<matrix[first][i]<<" ";
        }
        first++;
        while(second<matrix.size()-k) {
            if(final.size()==matrix.size()*matrix[0].size()) {break;
            a=false;
            }
            final.push_back(matrix[second][matrix[0].size()-1-k]);
            cout<<"second : "<<matrix[second][matrix[0].size()-1-k]<<" ";
            second++;
        }
        second--;
        for(int i=matrix[0].size()-2-k;i>=k;i--) {
            if(final.size()==matrix.size()*matrix[0].size()) {break;
            a=false;
            }
            final.push_back(matrix[second][i]);
            cout<<"third : "<<matrix[second][i]<<" ";
        }
        while(!(second==first)) {
            if(final.size()==matrix.size()*matrix[0].size()) {break;
            a=false;
            }
            int forth=second-1;
            final.push_back(matrix[forth][0]);
            cout<<"forth : "<<matrix[forth][0]<<" ";
            second--;
        }
        second++;
        k++;

    }
    return final;
}

int main() {
    vector<vector<int>> matrix={{1}},ans;
    spiralOrder(matrix);

}


//CHATGPT CODE
// vector<int> spiralOrder(vector<vector<int>>& matrix) {
//     if (matrix.empty() || matrix[0].empty()) return {};

//     vector<int> result;
//     int top = 0, bottom = matrix.size() - 1;
//     int left = 0, right = matrix[0].size() - 1;

//     while (top <= bottom && left <= right) {
//         // Traverse from left to right along the top boundary
//         for (int i = left; i <= right; ++i) {
//             result.push_back(matrix[top][i]);
//         }
//         ++top;

//         // Traverse from top to bottom along the right boundary
//         for (int i = top; i <= bottom; ++i) {
//             result.push_back(matrix[i][right]);
//         }
//         --right;

//         if (top <= bottom) {
//             // Traverse from right to left along the bottom boundary
//             for (int i = right; i >= left; --i) {
//                 result.push_back(matrix[bottom][i]);
//             }
//             --bottom;
//         }

//         if (left <= right) {
//             // Traverse from bottom to top along the left boundary
//             for (int i = bottom; i >= top; --i) {
//                 result.push_back(matrix[i][left]);
//             }
//             ++left;
//         }
//     }

//     return result;
// }