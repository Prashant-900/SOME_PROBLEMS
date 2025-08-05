#include <bits/stdc++.h>
using namespace std;

void mazepathfinder(vector<vector<int>> &maze, int row, int col, vector<string> &ans, string path, vector<vector<bool>> &visited) {
    int n = maze.size();

    // Base Case: Reached the bottom-right corner
    if (row == n - 1 && col == n - 1) {
        ans.push_back(path);
        return;
    }

    // Mark the current cell as visited
    visited[row][col] = true;

    // Move Down
    if (row + 1 < n && maze[row + 1][col] == 1 && !visited[row + 1][col]) {
        mazepathfinder(maze, row + 1, col, ans, path + 'D', visited);
    }

    // Move Right
    if (col + 1 < n && maze[row][col + 1] == 1 && !visited[row][col + 1]) {
        mazepathfinder(maze, row, col + 1, ans, path + 'R', visited);
    }

    // Move Up
    if (row - 1 >= 0 && maze[row - 1][col] == 1 && !visited[row - 1][col]) {
        mazepathfinder(maze, row - 1, col, ans, path + 'U', visited);
    }

    // Move Left
    if (col - 1 >= 0 && maze[row][col - 1] == 1 && !visited[row][col - 1]) {
        mazepathfinder(maze, row, col - 1, ans, path + 'L', visited);
    }

    // Backtrack: Unmark the current cell
    visited[row][col] = false;
}

int main() {
    vector<vector<int>> maze = {
        {1, 0, 0, 0},
        {1, 1, 0, 1},
        {1, 1, 0, 0},
        {0, 1, 1, 1}
    };

    int n = maze.size();
    vector<string> ans;
    vector<vector<bool>> visited(n, vector<bool>(n, false));

    if (maze[0][0] == 1) {
        mazepathfinder(maze, 0, 0, ans, "", visited);
    }

    if (ans.empty()) {
        cout << "No paths found\n";
    } else {
        cout << "Paths found:\n";
        for (const string &path : ans) {
            cout << path << "\n";
        }
    }

    return 0;
}
