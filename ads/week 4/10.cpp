#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
vector<int> arr,result;
void build(int l,int r){
    if(l>r) return;
    int mid=(l+r)/2;
    result.push_back(arr[mid]);
    build(l,mid-1);
    build(mid+1,r);
}
int main(){
    int n;
    cin>>n;
    int m=(1<<n)-1;
    arr.resize(m);
    for(int i=0;i<m;i++) cin>>arr[i];
    sort(arr.begin(),arr.end());
    build(0,m-1);
    for(int x: result) cout<<x<<" ";
}