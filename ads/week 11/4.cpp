#include <iostream>
#include <vector>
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
struct edge {
    int u, v;
    long long w;
};
int main(){
    int n;
    cin>>n;
    vector<edge>edges;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            long long x;
            cin>>x;
            if(i<j){
                long long w=(x==0 ? 0:x);
                edges.push_back({i,j,w});
            }
        }
    }
    sort(edges.begin(),edges.end(),[](const edge& a,const edge&b){return a.w<b.w;});
    DSU dsu(n);
    long long ans=0;
    for(auto &e:edges){
        if(dsu.unite(e.u,e.v)){
            ans+=e.w;
        }
    }
    cout<<ans<<"\n";
}