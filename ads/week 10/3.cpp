#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main(){
    long long n,m;
    cin>>n>>m;
    if(n==m){
        cout<<0;
        return 0;
    }
    vector<long long>path;
    long long x=m;
    while(x>n){
        path.push_back(x);
        if(x%2==0) x/=2;
        else x+=1;
    }
    while (x<n){
        path.push_back(x);
        x++;
    }
    path.push_back(n);
    reverse(path.begin(),path.end());
    cout<<path.size()-1<<"\n";
    for(int i=1;i<(int)path.size();i++){
        cout<<path[i]<<" ";
    }
}