
#include <iostream>
#include <vector>
#include <queue>
#include <climits>
using namespace std;

int main() {
    int V = 5;

    vector<pair<int,int>> adj[5];

    adj[0].push_back({1,10});
    adj[0].push_back({4,5});
    adj[1].push_back({2,1});
    adj[4].push_back({1,3});
    adj[4].push_back({2,9});
    adj[4].push_back({3,2});
    adj[3].push_back({2,4});

    vector<int> dist(V, INT_MAX);

    priority_queue<pair<int,int>,
        vector<pair<int,int>>,
        greater<pair<int,int>>> pq;

    dist[0] = 0;
    pq.push({0,0});

    while(!pq.empty()) {
        int d = pq.top().first;
        int u = pq.top().second;
        pq.pop();

        if(d > dist[u])
            continue;

        for(auto edge : adj[u]) {
            int v = edge.first;
            int w = edge.second;

            if(dist[u] + w < dist[v]) {
                dist[v] = dist[u] + w;
                pq.push({dist[v],v});
            }
        }
    }

    for(int i=0; i<V; i++)
        cout << "Distance to " << i
             << " = " << dist[i] << endl;
}
