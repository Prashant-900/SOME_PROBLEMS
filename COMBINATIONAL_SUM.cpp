#include <bits/stdc++.h>
using namespace std;

void findCombinations(vector<int> &candidates, int target, vector<int> &current, vector<vector<int>> &ans, int index) {
    // Base Case: If target is 0, add the current combination to the result
    if (target == 0) {
        ans.push_back(current);
        return;
    }

    // Explore all candidates starting from the current index
    for (int i = index; i < candidates.size(); i++) {
        if (candidates[i] > target) {
            continue; // Skip if the candidate exceeds the target
        }

        // Include the current candidate
        current.push_back(candidates[i]);

        // Recur with reduced target
        findCombinations(candidates, target - candidates[i], current, ans, i);

        // Backtrack: Remove the last added candidate
        current.pop_back();
    }
}

int main() {
    vector<int> candidates = {8,7,4,3};
    int target = 11;

    vector<vector<int>> ans;
    vector<int> current;

    findCombinations(candidates, target, current, ans, 0);

    cout << "Combinations that sum to " << target << ":\n";
    for (const auto &combination : ans) {
        for (int num : combination) {
            cout << num << " ";
        }
        cout << "\n";
    }

    return 0;
}
