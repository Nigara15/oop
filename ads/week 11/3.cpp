#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <numeric>
using namespace std;
struct DSU{
    vector<int>p,r;
    DSU(int n): p(n+1),r(n+1,0){
        iota(p.begin(),p.end(),0);
    }
    int find(int x){
        return p[x]==x?x:p[x]=find(p[x]);
    }
    bool unite(int a,int b){
        a=find(a); b=find(b);
        if(a==b) return false;
        if(r[a]<r[b]) swap(a,b);
        p[b]=a;
        if(r[a]==r[b])r[a]++;
        return true;
    }
};
int main(){
    int n,m;
    cin>>n>>m;
    long long b,s;
    cin>>b>>s;
    struct edge{
        long long w;
        int u,v;
    };
    vector<edge>edges;
    edges.reserve(m);
    for(int i=0;i<m;i++){
        string type;
        int u,v;
        long long d;
        cin>>type>>u>>v>>d;
        long long w;
        if(type=="big"){
            w=d*b;
        }
        else if(type=="small"){
            w=d*s;
        }
        else {
            w=d*min(b,s);
        }
        edges.push_back({w,u,v});
    }
    sort(edges.begin(),edges.end(),
           [](const edge& a,const edge& b){return a.w<b.w;});
    DSU dsu(n);
    long long ans=0;
    for(auto &e:edges){
        if(dsu.unite(e.u,e.v)){
            ans+=e.w;
        }
    }
    cout<<ans<<"\n";
}