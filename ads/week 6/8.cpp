#include <iostream>
#include <vector>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector<char>arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    char r;
    cin>>r;
    char res=arr[0];
    int left=0,right=n-1;
    while(left<=right){
        int mid=(left+right)/2;
        if(arr[mid]>r){
            res=arr[mid];
            right=mid-1;
        }
        else{
            left=mid+1;
        }
    }
    cout<<res;
}