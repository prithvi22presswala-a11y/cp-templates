#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
ios_base::sync_with_stdio(false);
cin.tie(NULL);
//below a beautiful algo that calculates maxsubarray sum including that particular element at index
//it is simple based on prefix and suffix concept
//and it better utility than kadane's algo
#ifndef ONLINE_JUDGE
freopen("M:\\programing_files\\.vscode\\input.txt", "r", stdin);
freopen("M:\\programing_files\\.vscode\\output.txt", "w", stdout);
#endif
    int t;
    cin>>t;
 
    while(t--)
    {
        int n, k;
        cin>>n>>k;
        vector<ll> a(n + 1, 0);
        for(int i = 1; i <= n; i++) cin>>a[i];
        for(int i = 1; i <= n; i++) a[i] += a[i-1];
 
        vector<ll> prefix_min(n + 2, 0), postfix_max(n + 2, -2e17);
        for(int i = 1; i <= n; i++) prefix_min[i] = min(prefix_min[i-1], a[i]);
        for(int i = n; i >= 1; i--) postfix_max[i] = max(postfix_max[i + 1], a[i]);
 
        ll ans = -2e17;
        for(int i = 1; i <= n; i++) ans = max(ans, postfix_max[i]-prefix_min[i-1]);
        cout<<ans<<endl;
    }
    return 0;
}