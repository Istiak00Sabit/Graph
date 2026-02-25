#include<bits/stdc++.h>
using namespace std;

const int INF = 1e9;
unordered_map<int, vector<pair<int, int>>> graph;
map<int, int> depth;
priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
set<pair<int,int>>st;

void dijkstra(int node) {
    for(auto& entry : graph) {
        depth[entry.first] = INF;
    }
    
    depth[node] = 0;
    st.insert({0 , node});
    //pq.push({0, node});
    
    while(!st.empty()) {
        // int top = pq.top().second;
        // int dis = pq.top().first;
        // pq.pop();
        auto val = *st.begin();
        int top = val.second;
        int dis = val.first;
        st.erase(st.begin());
        //if(dis > depth[top]) continue;
        
        for(auto& u : graph[top]) {
            int child = u.first;
            int wt = u.second;
            if(dis + wt < depth[child]) {
                depth[child] = dis + wt;
                st.insert({depth[child] , child});
                //pq.push({depth[child], child});
            }
        }
    }
}

int main() {
    int n, e;
    cin >> n >> e;
    
    for(int i = 0; i < e; i++) {
        int a, b;
        int wt;
        cin >> a >> b >> wt;
        graph[a].push_back({b, wt});
        graph[b].push_back({a, wt});
    }
    
    dijkstra(2);
    
    for(auto& u : depth) {
        cout << u.first << " " << u.second << endl;
    }
}

