#include <bits/stdc++.h>
using namespace std;

void dfs(int node,
         unordered_map<int, vector<int>> graph,
         int n,
         vector<int> &visited) {

    cout << node << " ";
    visited[node] = 1;

    for (int nbr : graph[node]) {
        if (!visited[nbr]) {
            dfs(nbr, graph, n, visited);
        }
    }
    // for (int i = 0; i < adj[node].size(); i++) {
    //   int nbr = adj[node][i];

    //   if (!visited[nbr]) {
    //     solve(nbr, adj, n, visited);
    //   }
    // }
}

int main() {

    vector<vector<int>> edgeList = {
        {0, 1},
        {1, 4},
        {1, 2},
        {2, 3}
    };

    int n = 5;

    unordered_map<int, vector<int>> graph;

    for (int i = 0; i < edgeList.size(); i++) {

        // Undirected graph
        int a = edgeList[i][0];
        int b = edgeList[i][1];

        graph[a].push_back(b);
        graph[b].push_back(a);
    }

    cout << "DFS Order: ";

    vector<int> visited(n, 0);

    dfs(0, graph, n, visited);

    return 0;
}