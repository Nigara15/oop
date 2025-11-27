#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector<long long>a(n);
    for(int i=0;i<n;i++) cin>>a[i];
    sort(a.begin(),a.end());
    long long m=LLONG_MAX;
    for(int i=0;i<n;i++){
        m=min(m,llabs(a[i]-a[i-1]));
    }
    for(int i=0;i<n;i++){
        if(llabs(a[i]-a[i-1])==m){
            cout<<a[i-1]<<" "<<a[i]<<" ";
        }
    }
}