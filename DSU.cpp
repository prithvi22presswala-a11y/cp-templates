    #include<bits/stdc++.h>
    using namespace std;
    #define ll long long
    #define mod 1000000007LL
    class disjointset{
        vector<int> size,parent;
        public:
        disjointset(int n){
            size.resize(n+1);
            parent.resize(n+1);
            for(int i=0;i<=n;i++){parent[i]=i;size[i]=1;}
        }

        int findUpar(int node){
            if(node==parent[node]){return node;}
            return parent[node]=findUpar(parent[node]);
        }

        void Unionbysize(int u,int v){
            int ulp_u=findUpar(u);
            int ulp_v=findUpar(v);
            if(ulp_u==ulp_v){return ;}
            if(size[ulp_u]<size[ulp_v]){
                parent[ulp_u]=ulp_v;
                size[ulp_v]+=size[ulp_u];
            }
            else{
                parent[ulp_v]=ulp_u;
                size[ulp_u]+=size[ulp_v];
            }
        }

        int givesize(int node){
            return size[findUpar(node)];
        }
    };
    