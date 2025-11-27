#include <iostream>
#include <vector>
#include <queue>
#include <array>
using namespace std;
int main(){
    int m,n;
    cin>>m>>n;
    vector<vector<int>>grid(m,vector<int>(n));
    queue<array<int,3>>q;
    int mush=0;
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cin>>grid[i][j];
            if(grid[i][j]==2){
                q.push({i,j,0});
            }
            else if (grid[i][j]==1){
                mush++;
            }
        }
    }
    if (mush==0){
        cout<<0;
        return 0;
    }
    int mt=0;
    int dirs[4][2]={{1,0},{-1,0},{0,1},{0,-1}};
    while(!q.empty()){
        auto[x,y,t]=q.front();
        q.pop();
        for(auto &d:dirs){
            int nx=x+d[0];
            int ny=y+d[1];
            if(nx>=0 && nx<m && ny>=0 && ny<n && grid[nx][ny]==1){
                grid[nx][ny]=2;
                mush--;
                q.push({nx,ny,t+1});
                mt=max(mt,t+1);
            }
        }
    }
    if(mush>0) cout<<-1;
    else cout<<mt;
}
