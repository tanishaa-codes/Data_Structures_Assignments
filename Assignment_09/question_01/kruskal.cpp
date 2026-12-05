
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

struct Edge {
    int u, v, w;
};

bool cmp(Edge a, Edge b) {
    return a.w < b.w;
}

int parent[100];

int find(int x) {
    if(parent[x] == x)
        return x;

    return parent[x] = find(parent[x]);
}

void unite(int x, int y) {
    parent[find(x)] = find(y);
}

int main() {
    int V = 4;

    vector<Edge> edges = {
        {0,1,10}, {0,2,6},
        {0,3,5}, {1,3,15},
        {2,3,4}
    };

    for(int i=0; i<V; i++)
        parent[i] = i;

    sort(edges.begin(), edges.end(), cmp);

    int cost = 0;

    for(Edge e : edges) {
        if(find(e.u) != find(e.v)) {
            cout << e.u << " - " << e.v
                 << " : " << e.w << endl;

            cost += e.w;
            unite(e.u, e.v);
        }
    }

    cout << "MST Cost: " << cost;
}
