#include <bits/stdc++.h>
using namespace std;

int factorial(int n)
{
    int result = 1;
    for (int i = 1; i <= n; ++i)
    {
        result *= i;
    }
    return result;
}

int main()
{
    cin.tie(0);
    ios::sync_with_stdio(0);

    string s1, s2;
    cin >> s1 >> s2;
    int size = s1.size();
    int pos1 = 0;
    for (int i = 0; i < size; i++)
    {
        if (s1[i] == '+')
            pos1++;
        else
            pos1--;
    }
    int pos2 = 0;
    int possibility = 0;
    for (int i = 0; i < size; i++)
    {
        if (s2[i] == '+')
            pos2++;
        else if (s2[i] == '-')
            pos2--;
        else
            possibility++;
    }

    cout << fixed << setprecision(12); 

    if (pos1 == pos2 && (possibility == 0))
    {
        cout << 1.0;
    }
    else
    {
        int diff = abs(pos2 - pos1);
        int total_pos = pow(2, possibility);
        if (diff > possibility)
        {
            cout << 0.0;
        }
        else if (diff % 2 != possibility % 2)
        {
            cout << 0.0;
        }
        else
        {
            int positive = (diff + possibility) / 2;
            int negative = possibility - positive;
            int final = factorial(possibility) / (factorial(positive) * factorial(negative));
            cout << double(final) / double(total_pos);
        }
    }

    return 0;
}
