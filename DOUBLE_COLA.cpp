#include <bits/stdc++.h>
using namespace std;

string person(vector<string> arr,int n) {
    n=n-1;
    int min=0,max=0,i=arr.size(),k=0;
    if(n<i) {
        return arr[n];
    }
    for(string name:arr) {
        int j=0,min=k;
        while(min<=n) {
            min=min+(i+k)*pow(2,j);
            max=min+pow(2,j+1)-1;
            cout<<min<<" "<<max<<endl;
            if(n>=min&&n<=max) {
                return name;
            }
            j++;
        }
        k++;
    }
    return "no one";
}

int main() {
    vector<string> arr={"Sheldon","Leonard","Penny","Rajesh","Howard"};
    int n=6;
    cout<<person(arr,n);
}