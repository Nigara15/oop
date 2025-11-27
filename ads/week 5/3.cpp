#include <iostream>
#include <queue>
using namespace std;
int main(){
    int n,m;
    cin>>n>>m;
    priority_queue<int>q;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        q.push(x);
    }
    long long ans=0;
    for(int i=0;i<m;i++){
        int top=q.top();
        q.pop();
        ans+=top;
        if(top-1>0) q.push(top-1);
    }
    cout<<ans;
}