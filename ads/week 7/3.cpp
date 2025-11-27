#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main(){
    int n,m;
    cin>>n>>m;
    vector<int>arr1(n);
    vector<int>arr2(m);
    for(int i=0;i<n;i++) cin>>arr1[i];
    for(int j=0;j<m;j++) cin>>arr2[j];
    sort(arr1.begin(),arr1.end());
    sort(arr2.begin(),arr2.end());
    vector<int>res;
    int i=0,j=0;
    while(i<n && j<m){
        if(arr1[i]==arr2[j]){
            res.push_back(arr1[i]);
            i++;
            j++;
        }
        else if (arr1[i]<arr2[j]){
            i++;
        }
        else j++;
    }
    for(int x : res){
        cout<<x<<" ";
    }
}