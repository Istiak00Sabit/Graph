#include<bits/stdc++.h>
using namespace std;

const int N= 1e3;
vector<int>graph[N];
bool vis[N];
queue<int>q;

void bfs(int src){
     q.push(src);
     vis[src] = true;
     while(!q.empty()){
        int top = q.front();
        q.pop();
        for(int child : graph[top]){
            if(!vis[child])
            q.push(child);
            vis[child]  = true;
         }
         cout << top << " ";
     }
}

int main()
{

int v  , m ;
cin >> v >> m;
for(int i = 0; i <v; i++)
{
      int a , b;cin >> a >> b;
      graph[a].push_back(b);
      graph[b].push_back(a);
}
 bfs(1);
}