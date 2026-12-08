    #include<bits/stdc++.h>
    using namespace std;
    #define ll long long
    #define mod 1000000007LL
    class heap{
    private:
        vector<int> vec;
        int n;
        bool sorted=false;
        void max_heapify(int i,int k){
            int j=i;
                while(2*j+1<k){
                int lchild=INT_MIN,rchild=INT_MIN;
                if(2*j+1<k){lchild=vec[2*j+1];}
                if(2*j+2<k){rchild=vec[2*j+2];}
                if(lchild>rchild){
                    if(vec[j]<lchild){
                    swap(vec[2*j+1],vec[j]);
                    j=2*j+1;
                    }
                    else{break;}
                }
                else{
                    if(vec[j]<rchild){
                    swap(vec[2*j+2],vec[j]);
                    j=2*j+2;
                    }
                    else{
                        break;
                    }
                }
            }
            return;
        }
    public:

        heap(vector<int> input_vec){
            vec=input_vec;
            n=vec.size();
            build_heap();
        }

        void build_heap(){
            int st=n/2 - 1;
            int end=0;
            for(int i=st;i>=end;i--){
                max_heapify(i,n);
            }
            return;
        }

        void display_vec(){
            for(int i=0;i<n;i++){cout<<vec[i]<<" ";}
            cout<<endl;
            return;
        }

        void sort(){
            if(sorted==true){return;}
            for(int i=0;i<n;i++){
                swap(vec[0],vec[n-1-i]);
                max_heapify(0,n-1-i);
            }
            sorted=true;
            return;
        }

    };

class pqueue{

private :
    vector<pair<int,int>> pq;
    int n=0;
    void max_heapify(int i,int k){
            int j=i;
                while(2*j+1<k){
                int lchild=INT_MIN,rchild=INT_MIN;
                if(2*j+1<k){lchild=pq[2*j+1].second;}
                if(2*j+2<k){rchild=pq[2*j+2].second;}
                if(lchild>rchild){
                    if(pq[j].second<lchild){
                    swap(pq[2*j+1],pq[j]);
                    j=2*j+1;
                    }
                    else{break;}
                }
                else{
                    if(pq[j].second<rchild){
                    swap(pq[2*j+2],pq[j]);
                    j=2*j+2;
                    }
                    else{
                        break;
                    }
                }
            }
            return;
        }
public :
    void insert(pair<int,int> val){
        pq.push_back(val);
        n++;
        int curr=n-1;
        while(curr>0){
            if(pq[curr].second>pq[(curr-1)/2].second){
                swap(pq[curr],pq[(curr-1)/2]);
                curr=(curr-1)/2;
            }
            else{break;}
        }
    }

    pair<int,int> ex_max(){
        if (n==0){return {-1,-1};}
        swap(pq[0],pq[n-1]);
        n--;
        pair<int,int> valu=pq[n];
        pq.pop_back();
        max_heapify(0,n);
        return valu;
    }

};
    int main()
    {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    #ifndef ONLINE_JUDGE
    freopen("M:\\programing_files\\.vscode\\input.txt", "r", stdin);
    freopen("M:\\programing_files\\.vscode\\output.txt", "w", stdout);
    #endif
        vector<int> vec;
        int n;
        cin>>n;
        int temp;
        for(int i=0;i<n;i++){cin>>temp;vec.push_back(temp);}
        heap a(vec);
        a.display_vec();
        auto st=time_t(nullptr);
        a.sort();
        auto end=time_t(nullptr);
        double t=st-end;
        cout<<"time elapsed = "<<t<<endl;
        a.display_vec();
        a.build_heap();
        a.display_vec();
        pqueue b;
        b.insert({2,3});
        b.insert({4,5});
        b.insert({22,100});
        cout<<b.ex_max().first<<endl;
        return 0;
    }       