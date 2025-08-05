#include <bits/stdc++.h>
using namespace std;

int main() {
    int t; cin >> t;
    while (t--) {
        int a, b, l; cin >> a >> b >> l;
        set<int> st;

        for (int i = 0; i <= 20; ++i) {
            long long aa = pow(a, i);
            if (aa > l) break;
            for (int j = 0; j <= 20; ++j) {
                long long bb = pow(b, j);
                if (aa * bb > l) break;
                if (l % (aa * bb) == 0) {
                    st.insert(l / (aa * bb));
                }
            }
        }
        cout << st.size() << '\n';
    }
    return 0;
}
