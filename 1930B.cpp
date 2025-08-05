#include <iostream>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        int wall = (n + 1) / 2; 

        for (int i = 0; i < wall + (n%2==0); i++) {
            if (i + 1 >= wall) {
                cout << i + wall << " ";
            } else {
                cout << i + wall << " " << i + 1 << " ";
            }
        }
        cout << '\n';
    }
}
