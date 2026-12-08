#include <bits/stdc++.h>
#define ll long long
using namespace std;
void dfs(int cur,vector<vector<int>> &adj,vector<char> &visited,stack<int> &stk){
    if(visited[cur]!='w'){return;}
    visited[cur]='g';
    for(int val : adj[cur]){
        if(visited[val]=='w'){
            dfs(val,adj,visited,stk);
        }
    }
    visited[cur]='b';
    stk.push(cur);
    return;
}
void dfs1(int cur,vector<vector<int>> &adjT,vector<char> &visited){
    if(visited[cur]!='w'){return;}
    visited[cur]='g';
    for(int val : adjT[cur]){
        if(visited[val]=='w'){
            dfs1(val,adjT,visited);
        }
    }
    visited[cur]='b';
    return;
}
int kosaraju(int v,vector<vector<int>> &adj,vector<char> &visited){
    stack<int> stk;
    dfs(0,adj,visited,stk);
    vector<vector<int>> adjT(v);
    for(int i=0;i<v;i++){
        visited[i]='w';
        for(int val : adj[i]){
            adjT[val].push_back(i);
        }
    }
    int sccs=0;
    while(!stk.empty()){
        int cur;
        cur=stk.top();stk.pop();
        if(visited[cur]=='w'){
            sccs++;
            dfs1(cur,adjT,visited);
        }   
    }
    return sccs;
}
int main() {
ios_base::sync_with_stdio(false);
cin.tie(NULL);

#ifndef ONLINE_JUDGE
freopen("M:\\programing_files\\.vscode\\input.txt", "r", stdin);
freopen("M:\\programing_files\\.vscode\\output.txt", "w", stdout);
#endif
    //this is the code for kosaraju's algorithm for couting scc
    int v,e;
    cin>>v>>e;
    vector<vector<int>> adj(v);
    vector<char> visited(v,'w');
    for(int i=0;i<e;i++){
        int u1,u2;//ensure zero indexing
        cin>>u1>>u2;
        u1--;u2--;
        adj[u1].push_back(u2);
    }
    cout<<kosaraju(v,adj,visited)<<endl;
    return 0;
}