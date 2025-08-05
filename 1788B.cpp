#include <bits/stdc++.h>
using namespace std;

pair<int, int> adjust(int f, int l) {
    int temp = l;
    int temp_f = f;
    int temp_l = l;
    int digit = temp % 10;
    int place = 1;
    bool alt = true;

    while (digit == 9) {
        temp /= 10;
        if (alt) {
            alt = !alt;
            temp_f += (digit / 2) * place;
            temp_l -= (digit / 2) * place;
        } else {
            temp_f += ((digit + 1) / 2) * place;
            temp_l -= ((digit + 1) / 2) * place;
            alt = !alt;
        }
        place *= 10;
        digit = temp % 10;
    }
    
    return {temp_f, temp_l}; 
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        int f = n / 2;
        int l = (n + 1) / 2;

        if (abs((l % 10) - (f % 10)) <= 1) {
            cout << l << " " << f << '\n';
        } else {
            pair<int, int> res = adjust(l, f);
            cout << res.first << " " << res.second << '\n';
        }
    }
    return 0;
}
