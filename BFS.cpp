    #include<bits/stdc++.h>
    using namespace std;
    #define ll long long
    #define mod 1000000007LL
    void BFS(ll root,vector<bool> &visited,vector<vector<ll>> &adj)
    {
        if(visited[root]){return;}
        else{cout<<root+1<<" ";}
        visited[root]=true;
        queue<ll> Q;
        Q.push(root);
        while(!Q.empty())
        {
            ll u=Q.front();Q.pop();
            for(ll v : adj[u])
            {
                if(!visited[v]){
                    Q.push(v);visited[v]=true;cout<<v+1<<" ";
                }
            }
        }
        return ;
    }
    int main()
    {
    #ifndef ONLINE_JUDGE
    freopen("M:\\programing_files\\.vscode\\input.txt", "r", stdin);
    freopen("M:\\programing_files\\.vscode\\output.txt", "w", stdout);
    #endif
        //this is BFS code for a any undirected connected graph if the graph is not connected 
        //then you get modify it a bit by traversing through all the points of the
        //adj.list it is not earlier visited(in new connected component) in that 
        // case do bfs taking it as root.. complexity of this will be O(V+E+V) 
        //ie. almost same;
        ll n,e;
        cin>>n>>e;//number of vertices, edges;
        vector<vector<ll>> adj(n,vector<ll>());
        vector<bool> visited(n,false);
        for(int i=0;i<e;i++)
        {
            ll temp1,temp2;
            cin>>temp1>>temp2;
            temp1--;temp2--;//for zero based indexing
            adj[temp1].push_back(temp2);
            adj[temp2].push_back(temp1);
        }
        for(int i=0;i<n;i++)
        {
            BFS(i,visited,adj);
        }
        return 0;
    }       