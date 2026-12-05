
#include <iostream>
#include <vector>
using namespace std;

void DFS(int node, vector<int> adj[],
         bool visited[]) {
    visited[node] = true;
    cout << node << " ";

    for(int x : adj[node]) {
        if(!visited[x])
            DFS(x, adj, visited);
    }
}

int main() {
    int V = 5;
    vector<int> adj[5];
    bool visited[5] = {false};

    adj[0].push_back(1);
    adj[0].push_back(2);
    adj[1].push_back(3);
    adj[2].push_back(4);

    DFS(0, adj, visited);
}
