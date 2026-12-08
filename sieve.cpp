    #include<bits/stdc++.h>
    using namespace std;
    #define ll long long
    #define mod 1000000007LL
    vector<int> sieve(int n){
        vector<bool> primes(n+1,1);
        primes[0]=0;primes[1]=0;
        for(int i=2;i*i<=n;i++){
            if(primes[i]==0){continue;}
            for(int j=i*i;j<=n;j+=i){
                primes[j]=0;
            }
        }
        vector<int> prime;
        for(int i=1;i<=n;i++){if(primes[i]==1){prime.push_back(i);}}
        return prime;
    }
    int main()
    {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    #ifndef ONLINE_JUDGE
    freopen("M:\\programing_files\\.vscode\\input.txt", "r", stdin);
    freopen("M:\\programing_files\\.vscode\\output.txt", "w", stdout);
    #endif
        int n;
        cin>>n;
        vector<int> vec;
        vec=sieve(n);
        for(int val : vec){
            cout<<val<<" ";
        }
        cout<<endl;
    }       