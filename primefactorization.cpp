    //code for prime factorization of a number in log(n) per query
    #include<bits/stdc++.h>
    using namespace std;
    #define ll long long
    #define mod 1000000007LL
    void primefactorization(int x, vector<int> & modi ,vector<int> &factors){
        //base case
        if(x==1){return ;}
        factors.push_back(modi[x]);
        primefactorization(x/modi[x],modi,factors);
        return ;
    }
    vector<int> sieve(int n){
        vector<bool> primes(n+1,1);
        vector<int> modified(n+1);
        primes[0]=0;primes[1]=0;
        for(int i=2;i*i<=n;i++){
            if(primes[i]==0){continue;}
            for(int j=i*i;j<=n;j+=i){
                primes[j]=0;
                modified[j]=i;
            }
        }
        for(int i=1;i<=n;i++){if(primes[i]==1){modified[i]=i;}}
        return modified;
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
        vector<int> modi=sieve(n);
        int x;
        cin>>x;
        // x<=n
        vector<int> factors;
        primefactorization(x,modi,factors);
        for(int val : factors){cout<<val<<" ";}
        cout<<endl;
        return 0;
    }       