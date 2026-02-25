#include<bits/stdc++.h>
#define ll long long int
#define endl "\n"
using namespace std;
#define optimize() ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
#define fraction() cout.unsetf(ios::floatfield); cout.precision(10); cout.setf(ios::fixed,ios::floatfield);

const int N = 1e3;
    vector<int>V[N];
      int vis[N] ;

void dfs(int vertex){

   
    if(vis[vertex])return;
   
    cout << vertex << " ";
    vis[vertex] = 1;
    for(int child : V[vertex]){
       // if(!vis[child])
        dfs(child);
    }
    
}

 
bool cycle_detection(int vertex , int parent){

    if(vis[vertex] && vertex != parent)return true;

    vis[vertex] = 1;
    bool loop = false;
    for(int child : V[vertex]){
       // if(!vis[child])
     cycle_detection(child , vertex);
    }

    return loop;
}


void countCycle(int vertex , int parent , int &cnt){

    if(vis[vertex]){
        //cout << vertex << " " << parent << endl;
        return ;
    }
    vis[vertex] = 1;
    for(int child : V[vertex]){
      if(!vis[child])countCycle(child , vertex , cnt);
      else if(child != parent){
             cout << vertex << " " << parent << endl;
             cnt++;
      }
    }

    return;
}

void iterate_dfs(int vertex){
     memset(vis , 0 , sizeof(vis));
    stack<int>st;
    int  head = vertex;
    st.push(head);
    vector<int>traverse;
    while(!st.empty()){
        int vertex  = st.top();
        st.pop();
        vis[vertex] = 1;
        traverse.push_back(vertex);
            for(int i : V[vertex]){
                if(!vis[i]){
                    st.push(i);
                    vis[i] = 1;
                }
            }    
    }
    for(auto u:traverse){
        cout << u << " ";
    }
    memset(vis , 0 , sizeof(vis));
}

int main()
{
    int v , E;
    cin >> v >>E;

    for(int i  = 1;i<=E;i++){
        int n1 , n2;
        cin >> n1 >> n2;
        V[n1].push_back(n2);
        V[n2].push_back(n1);

    }
    int cnt = 0 ;
    countCycle(1 , 0 , cnt);
    cout << cnt/2 << endl;
  //  cout << cycle_detection(1 , 0);
}

