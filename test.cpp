#include <bits/stdc++.h>
using namespace std;
int c[26];
void search(string curr, vector<string> &perms, int n)
{
    if (curr.size() == n)
    {
        perms.push_back(curr);
        return;
    }
    for (int i = 0; i < 26; i++)
    {
        if (c[i] > 0)
        {
            c[i]--;
            search(curr + (char)('a' + i),perms,n);
            c[i]++;
        }
    }
}

int main()
{
    string s = "jdds";
    vector<string> perms;
    for (int i = 0; i < s.size(); i++)
    {
        c[s[i] - 'a']++;
    }
    search("", perms, s.size());
    for (int i = 0; i < perms.size(); i++)
    {
        cout << perms[i] << endl;
    }
    return 0;
}