#include<bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace __gnu_pbds;
#define ordered_set tree<int, null_type,less<int>, rb_tree_tag,tree_order_statistics_node_update>
#define ll long long int
#define endl "\n"
const int M =  1e9+7;
using namespace std;
#define dbg(v) cout << "Line(" << __LINE__ << ") -> " << #v << " = " << (v) << endl;
const int dx[8] = {1, 0, -1, 0, 1, 1, -1, -1}, dy[8] = {0, 1, 0, -1, -1, 1, -1, 1};
//memset(array, (0,false,-1,1) , sizeof(array));
//fill(array ,array+n,value);

const int N =1e3;
vector<int>g[N+1];
vector<int>vis(N+1 , -1);

bool bfs(int src){
    queue<int>q;
    q.push(src);
    vis[src] = 0;
    while(!q.empty()){
        int node = q.front();
        q.pop();
        for (int child : g[node]){
            //not visited the adjecent so color with different color
           if(vis[child]==-1){
               vis[child]=1^vis[node];
               q.push(child);
           } 
           // already visited this child before so check if the child has the same colour as its parent node
           else if(vis[child]==vis[node]){
             return false;
           }
        }
    }
    return true;
}


bool dfs(int src , int par){
    
    vis[src]=1^vis[par];
    for(int child : g[src]){
       if(vis[child]==-1){
        dfs(child , src);
       }
       else if(vis[child]==vis[src])return false;
    }
    return true;
}
int main()
{
  
    int v , E;
    cin >> v >>E;

    for(int i  = 1;i<=E;i++){
        int n1 , n2;
        cin >> n1 >> n2;
        g[n1].push_back(n2);
        g[n2].push_back(n1);
    }
    cout<< (bool)bfs(1) << endl;
    cout << (bool)dfs(1 , 1) << endl;


}