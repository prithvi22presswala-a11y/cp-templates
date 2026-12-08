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
    int main()
    {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    #ifndef ONLINE_JUDGE
    freopen("M:\\programing_files\\.vscode\\input.txt", "r", stdin);
    freopen("M:\\programing_files\\.vscode\\output.txt", "w", stdout);
    #endif
        auto [g, x, y]= extended_euclid(5,3);
        cout<<g<<" "<<x<<" "<<y;
        return 0;
    }       