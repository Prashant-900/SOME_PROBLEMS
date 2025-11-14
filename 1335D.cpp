#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--)
    {
        vector<string> sudoku(9);
        for (int i = 0; i < 9; i++)
        {
            cin >> sudoku[i];
        }

        int offset = 0;
        for (int i = 0; i < 3; i++)
        {
            int temp = 0;
            for (int j = 0; j < 9; j += 3)
            {
                char &c = sudoku[j + offset][i * 3 + temp];
                c = (c == '9' ? '1' : c + 1);
                temp++;
            }
            offset++;
        }

        for (int i = 0; i < 9; i++)
        {
            cout << sudoku[i] << "\n";
        }
    }
    return 0;
}
