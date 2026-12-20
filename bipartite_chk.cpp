#include <bits/stdc++.h>
#define ll long long
using namespace std;
bool DFS(int u, vector<char> &visited, vector<vector<int>> &adj,vector<bool> &color)
    {
        if(visited[u]!='w'){return true;}
        visited[u]='g';
        bool cc=color[u];
        for(auto v : adj[u])
        {
            if(visited[v]=='w'){
                color[v]=(!cc);
                if(!DFS(v,visited,adj,color)){return false;}
            }
            else{
                if(color[v]==cc){return false;}
            }
        }
        visited[u]='b';
        return true;
    }
int main() {
ios_base::sync_with_stdio(false);
cin.tie(NULL);

#ifndef ONLINE_JUDGE
freopen("M:\\programing_files\\.vscode\\input.txt", "r", stdin);
freopen("M:\\programing_files\\.vscode\\output.txt", "w", stdout);
#endif
    int n,m;
    cin>>n>>m;
    vector<vector<int>> adj(n);
    vector<char> visited(n,'w');
    for(int i=0;i<m;i++){
        int u,v;
        cin>>u>>v;
        adj[u-1].push_back(v-1);
        adj[v-1].push_back(u-1);
    }
    vector<bool> color(n,false);
    bool flag=true;
    for(int i=0;i<n;i++){
        if(!DFS(i,visited,adj,color)){
            flag=false;break;
        }
    }
    if(!flag){cout<<"NO\n";}
    else{
        cout<<"YES\n";
        for(int i=0;i<n;i++){
            cout<<color[i]+1<<" ";
        }
        cout<<endl;
    }
    return 0;
}