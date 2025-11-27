#include <iostream>
#include <vector>
#include <queue>
#include <array>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector<vector<int>>g(n,vector<int>(n));
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cin>>g[i][j];
        }
    }
    int start,finish;
    cin>>start>>finish;
    start--;
    finish--;
    vector<int>dist(n,-1);
    queue<int>q;
    dist[start]=0;
    q.push(start);
    while(!q.empty()){
        int v=q.front();
        q.pop();
        for(int u=0;u<n;u++){
            if(g[v][u]==1 && dist[u]==-1){
                dist[u]=dist[v]+1;
                q.push(u);
            }
        }
    }
    cout<<dist[finish];
}