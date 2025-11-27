#include <iostream>
#include <queue>
#include <vector>
using namespace std;
int main(){
    int n;
    cin>>n;
    priority_queue<long long, vector<long long>, greater <long long>> pq;
    for (int i=0;i<n;i++){
        long long x;
        cin>>x;
        pq.push(x);
    }
    long long cost=0;
    while(pq.size()>1){
        long long first=pq.top(); pq.pop();
        long long second=pq.top();pq.pop();
        long long ans=first+second;
        cost+=ans;
        pq.push(ans);
    }
    cout<<cost;
    return 0;
}