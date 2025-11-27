#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main(){
    int n,m;
    cin>>n>>m;
    vector<vector<int>>arr(n,vector<int>(m));
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>arr[i][j];
        }
    }
    sort(arr.begin(),arr.end(), [&](const vector<int> &a, const vector<int>&b){
        int suma=0;
        int sumb=0;
        for(int x:a)suma+=x;
        for(int x:b) sumb+=x;
        if(suma!=sumb){
            return suma>sumb;
        }
        return a<b;
    });
    for(const auto &row:arr){
        for(int x:row){
            cout<<x<<" ";
        }
        cout<<endl;
    }
}