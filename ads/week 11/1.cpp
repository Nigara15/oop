#include <iostream>
#include <vector>
#include <queue>
using namespace std;
using ll=long long;
int main(){
    int n,m;
    if(!(cin>>n>>m)) return 0;
    vector<vector<pair<int,int>>>add(n+2);
    for(int i=0;i<m;i++){
        int l,r,c;
        cin>>l>>r>>c;
        if(l<=r-1) add[l].push_back({c,r});
    }
    priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;
    ll ans=0;
    for(int i=1;i<=n-1;i++){
        for(auto &pr:add[i]) pq.push(pr);
        while(!pq.empty() && pq.top().second<=i) pq.pop();
        if(pq.empty()){
            cout<<"-1\n";
            return 0;
        }
        ans+=pq.top().first;
    }
    cout<<ans<<"\n";
}