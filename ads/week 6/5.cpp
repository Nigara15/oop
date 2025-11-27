#include <iostream>
#include <vector>
using namespace std;
void bubble(vector<int>&arr){
    int n=arr.size();
    for(int i=0;i<n-1;i++){
        for(int j=0;j<n-i-1;j++){
            if(arr[j]<arr[j+1]){
                swap(arr[j],arr[j+1]);
            }
        }
    }
}
int main(){
    int n,m;
    cin>>n>>m;
    vector<vector<int>>matrix(n,vector<int>(m));
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>matrix[i][j];
        }
    }
    for (int col = 0; col < m; ++col) {
        vector<int> column;
        for (int row = 0; row < n; ++row){
            column.push_back(matrix[row][col]);
        }
        bubble(column);
        for(int i=0;i<n;i++){
            matrix[i][col]=column[i];
        }
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cout<<matrix[i][j]<<" ";
        }
        cout<<endl;
    }
}