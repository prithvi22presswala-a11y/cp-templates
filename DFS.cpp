    #include<bits/stdc++.h>
    using namespace std;
    #define ll long long
    #define mod 1000000007LL
    void DFS(int u, vector<char> &visited, vector<vector<ll>> &adj)
    {
        if(visited[u]!='w'){return ;}
        visited[u]='g';
        cout<<u+1<<" ";
        for(auto v : adj[u])
        {
            if(visited[v]=='w'){DFS(v,visited,adj);}
        }
        visited[u]='b';
        return ;
    }
    int main()
    {
    #ifndef ONLINE_JUDGE
    freopen("M:\\programing_files\\.vscode\\input.txt", "r", stdin);
    freopen("M:\\programing_files\\.vscode\\output.txt", "w", stdout);
    #endif
        ll n,e;
        cin>>n>>e;//number of vertices, edges;
        vector<vector<ll>> adj(n,vector<ll>());
        vector<char> visited(n,'w');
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
            DFS(i,visited,adj);
        }
        return 0;
    }       