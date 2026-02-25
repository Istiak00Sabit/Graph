#include <bits/stdc++.h>
using namespace std;

int main() {
    int V, E;
    cin >> V >> E;

    // Graph: adjacency list (node -> (neighbor, weight))
    vector<pair<int,int>> adj[1000]; // assuming max V <= 1000

    for(int i = 0; i < E; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        adj[u].push_back(make_pair(v, w));
        adj[v].push_back(make_pair(u, w));
    }

    // Min-heap priority queue using pair<int,int> (weight, node)
    priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;

    vector<bool> visited(V, false);
    int mstCost = 0;

    // Start from node 0
    pq.push(make_pair(0, 0));

    while(!pq.empty()) {
        pair<int,int> top = pq.top();
        pq.pop();
        int node = top.second;
        int weight = top.first;

        if(visited[node]) continue;

        visited[node] = true;
        mstCost += weight;

        for(int i = 0; i < adj[node].size(); i++) {
            int neigh = adj[node][i].first;
            int w = adj[node][i].second;
            if(!visited[neigh]) {
                pq.push(make_pair(w, neigh));
            }
        }
    }

    cout << "Minimum Spanning Tree Cost: " << mstCost << endl;

    return 0;
}