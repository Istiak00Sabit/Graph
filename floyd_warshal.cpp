#include <bits/stdc++.h>
using namespace std;
#define ll long long
const ll INF = 1e18; 

void floydWarshall(vector<vector<ll>>& dist, int n) {

    for (int k = 1; k <= n; k++) {
        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= n; j++) {
                if (dist[i][k] != INF && dist[k][j] != INF) {
                    dist[i][j] = min(dist[i][j], dist[i][k] + dist[k][j]);
                }
            }
        }
    }
}

int main() {
    int n, e; 
    cin >> n >> e;

    vector<vector<ll>>dist(n+1 , vector<ll>(n +1 , INF));

    for (int i = 1; i <= n; i++) {
        dist[i][i] = 0;
    }

    for (int i = 0; i < e; i++) {
        ll u, v;
        ll w;
        cin >> u >> v >> w;
        dist[u][v] = min(dist[u][v], w);//undirected ebong multiple direction e thakte pare
        dist[v][u] = min(dist[v][u], w); 
    }


    floydWarshall(dist, n);

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            if (dist[i][j] == INF) {
                cout << "INF ";
            } else {
                cout << dist[i][j] << " ";
            }
        }
        cout << endl;
    }

    return 0;
}