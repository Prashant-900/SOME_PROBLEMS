#include <iostream>
#include <string>
using namespace std;

int main() {
    int n;
    cin >> n;
    while (n-- > 0) {
        string s;
        cin >> s;
        int size = s.size();
        int open = 0;
        bool possible = false;

        for (int i = 0; i < size - 1; ++i) {
            if (s[i] == '(') {
                open++;
            } else {
                open--;
            }
            if (open == 0) {
                possible = true;
                break;
            }
        }

        cout << (possible ? "YES" : "NO") << endl;
    }

    return 0;
}
