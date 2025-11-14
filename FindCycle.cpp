#include <bits/stdc++.h>
using namespace std;

bool DFS(vector<vector<int>>& adjList, vector<int>& state, int node) {
    state[node] = 1;
    for (int neighbor : adjList[node]) {
        if (state[neighbor] == 1) return true;
        if (state[neighbor] == 0) {
            if (DFS(adjList, state, neighbor)) return true;
        }
    }
    state[node] = 2;
    return false;
}

bool FindCycle(vector<vector<int>>& adjList, int n) {
    vector<int> state(n, 0);
    for (int i = 0; i < n; i++) {
        if (state[i] == 0) {
            if (DFS(adjList, state, i)) return true;
        }
    }
    return false;
}

int main() {
    int n = 4;
    vector<vector<int>> adjList(n);
    adjList[0] = {1};
    adjList[1] = {2};
    adjList[2] = {3};
    adjList[3] = {};

    if (FindCycle(adjList, n)) {
        cout << "Cycle detected\n";
    } else {
        cout << "No cycle\n";
    }

    return 0;
}
