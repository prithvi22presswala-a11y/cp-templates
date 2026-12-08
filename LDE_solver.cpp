    #include<bits/stdc++.h>
    using namespace std;
    #define ll long long
    #define mod 1000000007LL
    tuple<ll,ll,ll> extended_euclid(ll a,ll b){
        if(a<b){extended_euclid(b,a);}
        if(b==0){return {a,1,0};}
        auto [d,xx,yy] = extended_euclid(b,a%b);
        ll x,y;
        x=yy;
        y=xx-(a/b)*yy;
        return {d,x,y};
    }
    bool LDE(ll a,ll b,ll &x,ll &y,ll c){
        auto [g,xx,yy]=extended_euclid(abs(a),abs(b));
        if(c%g==0){
            x=xx*(c/g);
            y=yy*(c/g);
            if(a<0){x=-x;}
            if(b<0){y=-y;}
            return true;
        }
        return false;
    }
    int main()
    {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    #ifndef ONLINE_JUDGE
    freopen("M:\\programing_files\\.vscode\\input.txt", "r", stdin);
    freopen("M:\\programing_files\\.vscode\\output.txt", "w", stdout);
    #endif
        ll a,b,c;
        cin>>a>>b>>c;
        ll x,y;
        if(LDE(a,b,x,y,c)){
            cout<<x<<" "<<y<<endl;
        }
        else{
            cout<<"no solution exitsts"<<endl;
        }
        return 0;
    }       