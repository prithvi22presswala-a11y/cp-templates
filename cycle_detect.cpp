#include <bits/stdc++.h>
#define ll long long
using namespace std;
int DFS(int u, vector<char> &visited, vector<vector<int>> &adj,vector<int> &par)
    {
        if(visited[u]=='b'){return -1;}
        if(visited[u]=='g'){return u;}
        visited[u]='g';
        int found=-1;
        for(auto v : adj[u])
        {
            if(visited[v]!='b' && v!=par[u]){
                par[v]=u;
                found=DFS(v,visited,adj,par);
                if(found!=-1){return found;}
            }
        }
        visited[u]='b';
        return -1;
    }
int main() {
ios_base::sync_with_stdio(false);
cin.tie(NULL);

#ifndef ONLINE_JUDGE
freopen("M:\\programing_files\\.vscode\\input.txt", "r", stdin);
freopen("M:\\programing_files\\.vscode\\output.txt", "w", stdout);
#endif
    //this is the code that detects an undirected cycle by DFS
    int n,m;
    cin>>n>>m;
    vector<vector<int>> adj(n);
    for(int i=0;i<m;i++){
        int u,v;
        cin>>u>>v;
        adj[u-1].push_back(v-1);
        adj[v-1].push_back(u-1);
    }
    bool flag=false;
    vector<int> par(n);
    vector<char> visited(n,'w');
    vector<int> ans;
    for(int i=0;i<n;i++){
        int val=DFS(i,visited,adj,par);
        if(val!=-1){
            //simple print the ans
            flag=true;
            int cur=val;
            do{
                ans.push_back(cur+1);
                cur=par[cur];
            }while(cur!=val);
            ans.push_back(cur+1);
            break;
        }
    }
    if(!flag){cout<<"IMPOSSIBLE"<<endl;}
    else{
        cout<<ans.size()<<endl;
        for(int u : ans){cout<<u<<" ";}
        cout<<endl;
    }
    return 0;
}