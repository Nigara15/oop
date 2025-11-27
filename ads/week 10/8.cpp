#include <iostream>
#include <vector>
using namespace std;
int n,m;
vector<vector<char>>grid;
void dfs(int i,int j){
    if (i<0 || i>=n || j<0 || j>=m || grid[i][j]=='0') return ;
    grid[i][j]='0';
    dfs(i+1,j);
    dfs(i-1,j);
    dfs(i,j+1);
    dfs(i,j-1);
}
int main(){
    cin>>n>>m;
    grid.assign(n,vector<char>(m));
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>grid[i][j];
        }
    }
    int more=0;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(grid[i][j]=='1'){
                more++;
                dfs(i,j);
            }
        }
    }
    cout<<more<<"\n";
}