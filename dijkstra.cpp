#include <bits/stdc++.h>
#define ll long long
using namespace std;
void dijikstra(int st,vector<vector<pair<ll,int>>> &adj,int n,int m,vector<ll> &dis,vector<int> &par){
    priority_queue<pair<ll,int>,vector<pair<ll,int>>,greater<>> pq;
    par[st]=st;
    dis[st]=0;
    pq.push({0,st});
    while(!pq.empty()){
        ll w=pq.top().first;
        int u=pq.top().second;
        pq.pop();
        if(dis[u]<w){continue;}
        for(auto[w2,v] : adj[u]){
            if(w+w2<dis[v]){
                dis[v]=w+w2;
                par[v]=u;
                pq.push({w+w2,v});
            }
        }       
    }
    return ;
}
int main() {
ios_base::sync_with_stdio(false);
cin.tie(NULL);

#ifndef ONLINE_JUDGE
freopen("M:\\programing_files\\.vscode\\input.txt", "r", stdin);
freopen("M:\\programing_files\\.vscode\\output.txt", "w", stdout);
#endif
    //this is a priority queue implementation of dijikstra
    //works only when edges weights are not negative
    //see constraints and replace INT_MAX when needed in dis intialization
    int n,m,st;
    cin>>n>>m;
    cin>>st;
    vector<vector<pair<ll,int>>> adj(n);
    for(int i=0;i<m;i++){
        ll u,v,w;
        cin>>u>>v>>w;
        adj[u].push_back({w,v});
        adj[v].push_back({w,u});
    }
    vector<int> par(n,-1);
    vector<ll> dis(n,INT_MAX);
    dijikstra(st,adj,n,m,dis,par);
    return 0;
}