#include <iostream>
#include <queue>
#include <vector>
using namespace std;
int main(){
    int n,m;
    cin>>n>>m;
    priority_queue<long long,vector<long long>,greater<long long>> q;
    long long sum=0;
    for(int i=0;i<n;i++){
        string x;
        if(!(cin>>x)) break;
        if (x =="insert"){
            long long b;
            if(!(cin>>b)) break;
            if((int)q.size()<m){
                q.push(b);
                sum+=b;
            }
            else if (m>0 && b>q.top()){
                sum-=q.top();
                q.pop();
                q.push(b);
                sum+=b;
            }
        }
        else if(x =="print"){
            cout<<sum<<'\n';
        }
    }
}