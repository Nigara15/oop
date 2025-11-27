#include <iostream>
#include <vector>
using namespace std;
struct DSU{
    vector<int>parent,sz;
    DSU(int n){
        parent.resize(n+1);
        sz.assign(n+1,1);
        for(int i=1;i<=n;i++) parent[i]=i;
    }
    int find(int v){
        if (v==parent[v]) return v;
        return parent[v]=find(parent[v]);
    }
    void unite(int a,int b){
        a=find(a);
        b=find(b);
        if(a!=b){
            if (sz[a]<sz[b]) swap(a,b);
            parent[b]=a;
            sz[a]+=sz[b];
        }
    }
};
int main(){
    int n,m;
    cin>>n>>m;
    DSU dsu(n);
    for(int i=0;i<m;i++){
        int x,y;
        cin>>x>>y;
        dsu.unite(x,y);
    }
    int s,f;
    cin>>s>>f;
    if(dsu.find(s)==dsu.find(f)) cout<<"YES\n";
    else cout<<"NO\n";
}