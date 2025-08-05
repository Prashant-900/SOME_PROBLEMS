#include <bits/stdc++.h>
using namespace std;

// Helper function to check if a string is a palindrome
bool ispalindrom(string s) {
    int n = s.size();
    for (int i = 0; i < n / 2; i++) {
        if (s[i] != s[n - i - 1]) {
            return false;
        }
    }
    return true;
}

// Backtracking function to generate palindrome partitions
void partitionHelper(string s, int index, vector<vector<string>> &ans, vector<string> &current) {
    if (index == s.size()) { // Base case: when the entire string is partitioned
        ans.push_back(current);
        return;
    }

    for (int i = index; i < s.size(); i++) {
        string substring = s.substr(index, i - index + 1); // Extract substring
        if (ispalindrom(substring)) { // Check if it's a palindrome
            current.push_back(substring); // Choose
            partitionHelper(s, i + 1, ans, current); // Explore
            current.pop_back(); // Backtrack
        }
    }
}

// Main function to return all palindrome partitions
vector<vector<string>> partition(string s) {
    vector<vector<string>> ans;
    vector<string> current;
    partitionHelper(s, 0, ans, current);
    return ans;
}

int main() {
    string s = "aab";
    vector<vector<string>> result = partition(s);

    // Print the result
    for (const auto &part : result) {
        for (const auto &str : part) {
            cout << str << " ";
        }
        cout << endl;
    }
    return 0;
}
