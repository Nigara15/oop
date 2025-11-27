#include <iostream>
#include <vector>
#include <queue>
using namespace std;
int main(){
    int n,m;
    cin>>n>>m;
    vector<vector<int>>g(n);
    vector<int>nn(n,0);
    for(int i=0;i<m;i++){
        int u,v;
        cin>>u>>v;
        u--;
        v--;
        g[u].push_back(v);
        nn[v]++;
    }
    queue<int>q;
    for(int i=0;i<n;i++){
        if(nn[i]==0){
            q.push(i);
        }
    }
    vector<int>order;
    while(!q.empty()){
        int v=q.front(); q.pop();
        order.push_back(v);
        for(int u:g[v]){
            nn[u]--;
            if(nn[u]==0){
                q.push(u);
            }
        }
    }
    if((int)order.size()!=n){
        cout<<"Impossible\n";
    }
    else {
        cout<<"Possible\n";
        for(int i=0;i<n;i++){
            cout<<order[i]+1<<" ";
        }
        cout<<"\n";
    }
}